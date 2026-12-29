using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class ParticleTypes
{
	public static ParticleType Dust;

	public static ParticleType SparkyDust;

	public static ParticleType Chimney;

	public static ParticleType Steam;

	public static ParticleType VentDust;

	public static void Load()
	{
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_015d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0248: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02be: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02da: Unknown result type (might be due to invalid IL or missing references)
		//IL_02df: Unknown result type (might be due to invalid IL or missing references)
		//IL_032e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0338: Unknown result type (might be due to invalid IL or missing references)
		//IL_033d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0368: Unknown result type (might be due to invalid IL or missing references)
		//IL_036d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0378: Unknown result type (might be due to invalid IL or missing references)
		//IL_037d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0401: Unknown result type (might be due to invalid IL or missing references)
		//IL_040c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0411: Unknown result type (might be due to invalid IL or missing references)
		//IL_042b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0430: Unknown result type (might be due to invalid IL or missing references)
		//IL_043b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0440: Unknown result type (might be due to invalid IL or missing references)
		//IL_0450: Unknown result type (might be due to invalid IL or missing references)
		//IL_045a: Unknown result type (might be due to invalid IL or missing references)
		//IL_045f: Unknown result type (might be due to invalid IL or missing references)
		//IL_04cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0502: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_05bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_060a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0614: Unknown result type (might be due to invalid IL or missing references)
		//IL_0619: Unknown result type (might be due to invalid IL or missing references)
		//IL_0655: Unknown result type (might be due to invalid IL or missing references)
		//IL_065a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0660: Unknown result type (might be due to invalid IL or missing references)
		//IL_0665: Unknown result type (might be due to invalid IL or missing references)
		//IL_066f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0674: Unknown result type (might be due to invalid IL or missing references)
		//IL_06c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_06fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0704: Unknown result type (might be due to invalid IL or missing references)
		//IL_0709: Unknown result type (might be due to invalid IL or missing references)
		//IL_078e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0793: Unknown result type (might be due to invalid IL or missing references)
		//IL_0814: Unknown result type (might be due to invalid IL or missing references)
		//IL_0819: Unknown result type (might be due to invalid IL or missing references)
		//IL_083c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0841: Unknown result type (might be due to invalid IL or missing references)
		//IL_0866: Unknown result type (might be due to invalid IL or missing references)
		//IL_086b: Unknown result type (might be due to invalid IL or missing references)
		//IL_08ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_08f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0914: Unknown result type (might be due to invalid IL or missing references)
		//IL_0919: Unknown result type (might be due to invalid IL or missing references)
		//IL_0934: Unknown result type (might be due to invalid IL or missing references)
		//IL_0939: Unknown result type (might be due to invalid IL or missing references)
		//IL_099c: Unknown result type (might be due to invalid IL or missing references)
		//IL_09a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_09cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_09db: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_09fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a7d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a82: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aa7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aac: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ac3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ac8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b4e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b53: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b5e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b63: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bcd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bd2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bdd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0be2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bfc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c01: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c0c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c11: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c2b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c30: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c3b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c40: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c65: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c6a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c81: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c86: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d0a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d0f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d34: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d39: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d59: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d5e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d69: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d6e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e27: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e2c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e37: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e3c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f28: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f2d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f38: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f3d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f99: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f9e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fa9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fae: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fc8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fcd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fd8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fdd: Unknown result type (might be due to invalid IL or missing references)
		//IL_100d: Unknown result type (might be due to invalid IL or missing references)
		//IL_1012: Unknown result type (might be due to invalid IL or missing references)
		//IL_101d: Unknown result type (might be due to invalid IL or missing references)
		//IL_1022: Unknown result type (might be due to invalid IL or missing references)
		//IL_1037: Unknown result type (might be due to invalid IL or missing references)
		//IL_103c: Unknown result type (might be due to invalid IL or missing references)
		//IL_1047: Unknown result type (might be due to invalid IL or missing references)
		//IL_104c: Unknown result type (might be due to invalid IL or missing references)
		//IL_10f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_10fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_1105: Unknown result type (might be due to invalid IL or missing references)
		//IL_110a: Unknown result type (might be due to invalid IL or missing references)
		//IL_1124: Unknown result type (might be due to invalid IL or missing references)
		//IL_1129: Unknown result type (might be due to invalid IL or missing references)
		//IL_1134: Unknown result type (might be due to invalid IL or missing references)
		//IL_1139: Unknown result type (might be due to invalid IL or missing references)
		//IL_1153: Unknown result type (might be due to invalid IL or missing references)
		//IL_1158: Unknown result type (might be due to invalid IL or missing references)
		//IL_11a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_11b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_11b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_11cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_11d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_1218: Unknown result type (might be due to invalid IL or missing references)
		//IL_1222: Unknown result type (might be due to invalid IL or missing references)
		//IL_1227: Unknown result type (might be due to invalid IL or missing references)
		//IL_124a: Unknown result type (might be due to invalid IL or missing references)
		//IL_124f: Unknown result type (might be due to invalid IL or missing references)
		//IL_125a: Unknown result type (might be due to invalid IL or missing references)
		//IL_125f: Unknown result type (might be due to invalid IL or missing references)
		//IL_12cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_12d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_12dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_12e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_1336: Unknown result type (might be due to invalid IL or missing references)
		//IL_133b: Unknown result type (might be due to invalid IL or missing references)
		//IL_1396: Unknown result type (might be due to invalid IL or missing references)
		//IL_139b: Unknown result type (might be due to invalid IL or missing references)
		//IL_13ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_13f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_13f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_1433: Unknown result type (might be due to invalid IL or missing references)
		//IL_1438: Unknown result type (might be due to invalid IL or missing references)
		//IL_14a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_14ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_14b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_14bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_1528: Unknown result type (might be due to invalid IL or missing references)
		//IL_152d: Unknown result type (might be due to invalid IL or missing references)
		//IL_1533: Unknown result type (might be due to invalid IL or missing references)
		//IL_1538: Unknown result type (might be due to invalid IL or missing references)
		//IL_15ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_15b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_15b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_15be: Unknown result type (might be due to invalid IL or missing references)
		//IL_1639: Unknown result type (might be due to invalid IL or missing references)
		//IL_163e: Unknown result type (might be due to invalid IL or missing references)
		//IL_1649: Unknown result type (might be due to invalid IL or missing references)
		//IL_164e: Unknown result type (might be due to invalid IL or missing references)
		//IL_16de: Unknown result type (might be due to invalid IL or missing references)
		//IL_16e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_1752: Unknown result type (might be due to invalid IL or missing references)
		//IL_1757: Unknown result type (might be due to invalid IL or missing references)
		//IL_1790: Unknown result type (might be due to invalid IL or missing references)
		//IL_1795: Unknown result type (might be due to invalid IL or missing references)
		//IL_179b: Unknown result type (might be due to invalid IL or missing references)
		//IL_17a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_1800: Unknown result type (might be due to invalid IL or missing references)
		//IL_1805: Unknown result type (might be due to invalid IL or missing references)
		//IL_1840: Unknown result type (might be due to invalid IL or missing references)
		//IL_1845: Unknown result type (might be due to invalid IL or missing references)
		//IL_18c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_18c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_18d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_18d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_1980: Unknown result type (might be due to invalid IL or missing references)
		//IL_1985: Unknown result type (might be due to invalid IL or missing references)
		//IL_1990: Unknown result type (might be due to invalid IL or missing references)
		//IL_1995: Unknown result type (might be due to invalid IL or missing references)
		//IL_19a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_19ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_19b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_19be: Unknown result type (might be due to invalid IL or missing references)
		//IL_19d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_19d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_19e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_19e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_1a69: Unknown result type (might be due to invalid IL or missing references)
		//IL_1a6e: Unknown result type (might be due to invalid IL or missing references)
		//IL_1a74: Unknown result type (might be due to invalid IL or missing references)
		//IL_1a79: Unknown result type (might be due to invalid IL or missing references)
		//IL_1bda: Unknown result type (might be due to invalid IL or missing references)
		//IL_1bdf: Unknown result type (might be due to invalid IL or missing references)
		//IL_1c2a: Unknown result type (might be due to invalid IL or missing references)
		//IL_1c2f: Unknown result type (might be due to invalid IL or missing references)
		//IL_1cad: Unknown result type (might be due to invalid IL or missing references)
		//IL_1cb7: Unknown result type (might be due to invalid IL or missing references)
		//IL_1cbc: Unknown result type (might be due to invalid IL or missing references)
		//IL_1d26: Unknown result type (might be due to invalid IL or missing references)
		//IL_1d2b: Unknown result type (might be due to invalid IL or missing references)
		//IL_1d36: Unknown result type (might be due to invalid IL or missing references)
		//IL_1d3b: Unknown result type (might be due to invalid IL or missing references)
		//IL_1dbd: Unknown result type (might be due to invalid IL or missing references)
		//IL_1dc2: Unknown result type (might be due to invalid IL or missing references)
		//IL_1dcd: Unknown result type (might be due to invalid IL or missing references)
		//IL_1dd2: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e52: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e57: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e62: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e67: Unknown result type (might be due to invalid IL or missing references)
		//IL_1f31: Unknown result type (might be due to invalid IL or missing references)
		//IL_1f36: Unknown result type (might be due to invalid IL or missing references)
		//IL_1f41: Unknown result type (might be due to invalid IL or missing references)
		//IL_1f46: Unknown result type (might be due to invalid IL or missing references)
		//IL_1fbb: Unknown result type (might be due to invalid IL or missing references)
		//IL_1fc0: Unknown result type (might be due to invalid IL or missing references)
		//IL_1fcb: Unknown result type (might be due to invalid IL or missing references)
		//IL_1fd0: Unknown result type (might be due to invalid IL or missing references)
		//IL_204b: Unknown result type (might be due to invalid IL or missing references)
		//IL_2050: Unknown result type (might be due to invalid IL or missing references)
		//IL_205b: Unknown result type (might be due to invalid IL or missing references)
		//IL_2060: Unknown result type (might be due to invalid IL or missing references)
		//IL_20dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_20e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_210c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2111: Unknown result type (might be due to invalid IL or missing references)
		//IL_2117: Unknown result type (might be due to invalid IL or missing references)
		//IL_211c: Unknown result type (might be due to invalid IL or missing references)
		//IL_21b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_21b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_21c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_21c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_2244: Unknown result type (might be due to invalid IL or missing references)
		//IL_2249: Unknown result type (might be due to invalid IL or missing references)
		//IL_229b: Unknown result type (might be due to invalid IL or missing references)
		//IL_22a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_22ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_22b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_2322: Unknown result type (might be due to invalid IL or missing references)
		//IL_2327: Unknown result type (might be due to invalid IL or missing references)
		//IL_234c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2351: Unknown result type (might be due to invalid IL or missing references)
		//IL_2368: Unknown result type (might be due to invalid IL or missing references)
		//IL_236d: Unknown result type (might be due to invalid IL or missing references)
		//IL_23c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_23c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_23d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_23d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_243d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2442: Unknown result type (might be due to invalid IL or missing references)
		//IL_24c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_24ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_24d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_24de: Unknown result type (might be due to invalid IL or missing references)
		//IL_2543: Unknown result type (might be due to invalid IL or missing references)
		//IL_2548: Unknown result type (might be due to invalid IL or missing references)
		//IL_2553: Unknown result type (might be due to invalid IL or missing references)
		//IL_2558: Unknown result type (might be due to invalid IL or missing references)
		//IL_25e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_25e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_25f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_25f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_265c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2661: Unknown result type (might be due to invalid IL or missing references)
		//IL_266c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2671: Unknown result type (might be due to invalid IL or missing references)
		//IL_26dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_26e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_26e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_26ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_2768: Unknown result type (might be due to invalid IL or missing references)
		//IL_276d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2779: Unknown result type (might be due to invalid IL or missing references)
		//IL_277e: Unknown result type (might be due to invalid IL or missing references)
		//IL_279c: Unknown result type (might be due to invalid IL or missing references)
		//IL_27a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_27fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_2803: Unknown result type (might be due to invalid IL or missing references)
		//IL_280f: Unknown result type (might be due to invalid IL or missing references)
		//IL_2814: Unknown result type (might be due to invalid IL or missing references)
		//IL_2824: Unknown result type (might be due to invalid IL or missing references)
		//IL_2829: Unknown result type (might be due to invalid IL or missing references)
		//IL_2839: Unknown result type (might be due to invalid IL or missing references)
		//IL_283e: Unknown result type (might be due to invalid IL or missing references)
		//IL_292b: Unknown result type (might be due to invalid IL or missing references)
		//IL_2930: Unknown result type (might be due to invalid IL or missing references)
		//IL_2986: Unknown result type (might be due to invalid IL or missing references)
		//IL_298b: Unknown result type (might be due to invalid IL or missing references)
		//IL_29d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_29dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_29e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_29ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a5c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a61: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a6c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a71: Unknown result type (might be due to invalid IL or missing references)
		//IL_2acb: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ad0: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b2e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b33: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b9c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ba1: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c0a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c0f: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c1a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c1f: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c9a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c9f: Unknown result type (might be due to invalid IL or missing references)
		//IL_2caa: Unknown result type (might be due to invalid IL or missing references)
		//IL_2caf: Unknown result type (might be due to invalid IL or missing references)
		//IL_2d09: Unknown result type (might be due to invalid IL or missing references)
		//IL_2d0e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2d82: Unknown result type (might be due to invalid IL or missing references)
		//IL_2d87: Unknown result type (might be due to invalid IL or missing references)
		//IL_2d8d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2d92: Unknown result type (might be due to invalid IL or missing references)
		//IL_2dfc: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e01: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e1b: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e20: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e3a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e3f: Unknown result type (might be due to invalid IL or missing references)
		//IL_2eae: Unknown result type (might be due to invalid IL or missing references)
		//IL_2eb3: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ebb: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ec0: Unknown result type (might be due to invalid IL or missing references)
		//IL_2eca: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ecf: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f08: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f0d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f18: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f1d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f7d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f82: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f88: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f92: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f97: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fc1: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fcb: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fd0: Unknown result type (might be due to invalid IL or missing references)
		//IL_301c: Unknown result type (might be due to invalid IL or missing references)
		//IL_3021: Unknown result type (might be due to invalid IL or missing references)
		//IL_302c: Unknown result type (might be due to invalid IL or missing references)
		//IL_3031: Unknown result type (might be due to invalid IL or missing references)
		//IL_305b: Unknown result type (might be due to invalid IL or missing references)
		//IL_3065: Unknown result type (might be due to invalid IL or missing references)
		//IL_306a: Unknown result type (might be due to invalid IL or missing references)
		//IL_30a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_30b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_30b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_3110: Unknown result type (might be due to invalid IL or missing references)
		//IL_3115: Unknown result type (might be due to invalid IL or missing references)
		//IL_3120: Unknown result type (might be due to invalid IL or missing references)
		//IL_3125: Unknown result type (might be due to invalid IL or missing references)
		//IL_316c: Unknown result type (might be due to invalid IL or missing references)
		//IL_3176: Unknown result type (might be due to invalid IL or missing references)
		//IL_317b: Unknown result type (might be due to invalid IL or missing references)
		//IL_31a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_31ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_31b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_3257: Unknown result type (might be due to invalid IL or missing references)
		//IL_325c: Unknown result type (might be due to invalid IL or missing references)
		//IL_3267: Unknown result type (might be due to invalid IL or missing references)
		//IL_326c: Unknown result type (might be due to invalid IL or missing references)
		//IL_32ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_32f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_32fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_3303: Unknown result type (might be due to invalid IL or missing references)
		//IL_339a: Unknown result type (might be due to invalid IL or missing references)
		//IL_339f: Unknown result type (might be due to invalid IL or missing references)
		//IL_33aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_33af: Unknown result type (might be due to invalid IL or missing references)
		Chooser<MTexture> sourceChooser = new Chooser<MTexture>(GFX.Game["particles/smoke0"], GFX.Game["particles/smoke1"], GFX.Game["particles/smoke2"], GFX.Game["particles/smoke3"]);
		Chooser<MTexture> sourceChooser2 = new Chooser<MTexture>(GFX.Game["particles/zappysmoke00"], GFX.Game["particles/zappysmoke01"], GFX.Game["particles/zappysmoke02"], GFX.Game["particles/zappysmoke03"]);
		Dust = new ParticleType
		{
			SourceChooser = sourceChooser,
			Color = Color.White,
			Acceleration = new Vector2(0f, 4f),
			LifeMin = 0.3f,
			LifeMax = 0.5f,
			Size = 0.7f,
			SizeRange = 0.2f,
			Direction = (float)Math.PI / 2f,
			DirectionRange = 0.5f,
			SpeedMin = 5f,
			SpeedMax = 15f,
			RotationMode = ParticleType.RotationModes.Random,
			ScaleOut = true,
			UseActualDeltaTime = true
		};
		SparkyDust = new ParticleType(Dust)
		{
			SourceChooser = sourceChooser2,
			Color = Calc.HexToColor("5be1cd"),
			Color2 = Calc.HexToColor("aafab6"),
			ColorMode = ParticleType.ColorModes.Blink
		};
		Chimney = new ParticleType
		{
			SourceChooser = sourceChooser,
			Color = Color.White,
			Color2 = Color.LightGray,
			ColorMode = ParticleType.ColorModes.Choose,
			Acceleration = new Vector2(-4f, 1f),
			LifeMin = 2f,
			LifeMax = 4f,
			Size = 1f,
			SizeRange = 0.25f,
			Direction = (float)Math.PI / 2f,
			DirectionRange = 0.5f,
			SpeedMin = 4f,
			SpeedMax = 12f,
			RotationMode = ParticleType.RotationModes.Random,
			ScaleOut = true
		};
		Steam = new ParticleType
		{
			SourceChooser = sourceChooser,
			Acceleration = new Vector2(0f, -4f),
			LifeMin = 2f,
			LifeMax = 4f,
			Size = 0.5f,
			SizeRange = 0f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = 0.5f,
			SpeedMin = 4f,
			SpeedMax = 12f,
			RotationMode = ParticleType.RotationModes.Random,
			ScaleOut = true,
			Color = Color.White * 0.2f,
			FadeMode = ParticleType.FadeModes.Late
		};
		VentDust = new ParticleType
		{
			Color = Color.LightGray,
			FadeMode = ParticleType.FadeModes.Linear,
			Size = 1f,
			SizeRange = 0f,
			SpeedMin = 20f,
			SpeedMax = 40f,
			Direction = (float)Math.PI / 2f,
			DirectionRange = 0.05f,
			Acceleration = Vector2.UnitY * 20f,
			LifeMin = 0.4f,
			LifeMax = 0.8f
		};
		Player.P_DashA = new ParticleType
		{
			Color = Calc.HexToColor("44B7FF"),
			Color2 = Calc.HexToColor("75c9ff"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 1f,
			LifeMax = 1.8f,
			Size = 1f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			Acceleration = new Vector2(0f, 8f),
			DirectionRange = (float)Math.PI / 3f
		};
		Player.P_DashB = new ParticleType(Player.P_DashA)
		{
			Color = Calc.HexToColor("AC3232"),
			Color2 = Calc.HexToColor("e05959")
		};
		Player.P_DashBadB = new ParticleType(Player.P_DashA)
		{
			Color = Calc.HexToColor("9B3FB5"),
			Color2 = Calc.HexToColor("CC8EE2")
		};
		Player.P_CassetteFly = new ParticleType
		{
			Color = Color.White * 0.6f,
			Source = GFX.Game["particles/bubble"],
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.4f,
			LifeMax = 1f,
			Size = 1f,
			SizeRange = 0.5f,
			SpeedMin = 8f,
			SpeedMax = 16f,
			Acceleration = new Vector2(0f, -24f),
			DirectionRange = (float)Math.PI * 2f
		};
		Player.P_Split = new ParticleType
		{
			Color = Player.TwoDashesHairColor,
			Color2 = Calc.HexToColor("e256d3"),
			ColorMode = ParticleType.ColorModes.Choose,
			Size = 1f,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.6f,
			LifeMax = 0.9f,
			SpeedMin = 60f,
			SpeedMax = 80f,
			SpeedMultiplier = 0.1f,
			DirectionRange = (float)Math.PI * 2f
		};
		Player.P_SummitLandA = new ParticleType(Dust)
		{
			DirectionRange = 1.3962634f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			LifeMin = 0.4f,
			LifeMax = 0.8f
		};
		Player.P_SummitLandB = new ParticleType
		{
			SourceChooser = sourceChooser,
			Color = Color.White,
			FadeMode = ParticleType.FadeModes.Late,
			RotationMode = ParticleType.RotationModes.Random,
			Size = 0.8f,
			SizeRange = 0.4f,
			SpeedMin = 20f,
			SpeedMax = 60f,
			SpeedMultiplier = 0.1f,
			Acceleration = Vector2.UnitY * -60f,
			LifeMin = 0.8f,
			LifeMax = 1.2f,
			DirectionRange = (float)Math.PI / 6f
		};
		Player.P_SummitLandC = new ParticleType
		{
			Size = 1f,
			Color = Player.TwoDashesHairColor,
			Color2 = Color.Lerp(Player.TwoDashesHairColor, Color.White, 0.5f),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 40f,
			SpeedMax = 140f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = 1.7453293f,
			SpeedMultiplier = 0.1f,
			Acceleration = new Vector2(0f, 20f),
			LifeMin = 0.8f,
			LifeMax = 1.6f
		};
		Torch.P_OnLight = new ParticleType
		{
			Color = Calc.HexToColor("6385FF"),
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.6f,
			LifeMax = 0.8f,
			Size = 1f,
			SpeedMin = 80f,
			SpeedMax = 90f,
			SpeedMultiplier = 0.03f,
			DirectionRange = (float)Math.PI * 2f
		};
		Cloud.P_Cloud = new ParticleType
		{
			Source = GFX.Game["particles/cloud"],
			Color = Calc.HexToColor("2c5fcc"),
			FadeMode = ParticleType.FadeModes.None,
			LifeMin = 0.25f,
			LifeMax = 0.3f,
			Size = 0.7f,
			SizeRange = 0.25f,
			ScaleOut = true,
			Direction = 4.712389f,
			DirectionRange = 0.17453292f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			SpeedMultiplier = 0.01f,
			Acceleration = new Vector2(0f, 90f)
		};
		Cloud.P_FragileCloud = new ParticleType(Cloud.P_Cloud);
		Cloud.P_FragileCloud.Color = Calc.HexToColor("5e22ae");
		Booster.P_Burst = new ParticleType
		{
			Source = GFX.Game["particles/blob"],
			Color = Calc.HexToColor("2c956e"),
			FadeMode = ParticleType.FadeModes.None,
			LifeMin = 0.5f,
			LifeMax = 0.8f,
			Size = 0.7f,
			SizeRange = 0.25f,
			ScaleOut = true,
			Direction = 4.712389f,
			DirectionRange = 0.17453292f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			SpeedMultiplier = 0.01f,
			Acceleration = new Vector2(0f, 90f)
		};
		Booster.P_BurstRed = new ParticleType(Booster.P_Burst);
		Booster.P_BurstRed.Color = Calc.HexToColor("942c3e");
		Booster.P_Appear = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("4ACFC6"),
			DirectionRange = (float)Math.PI / 30f,
			LifeMin = 0.6f,
			LifeMax = 1f,
			SpeedMin = 40f,
			SpeedMax = 50f,
			SpeedMultiplier = 0.25f,
			FadeMode = ParticleType.FadeModes.Late
		};
		Booster.P_RedAppear = new ParticleType(Booster.P_Appear)
		{
			Color = Calc.HexToColor("FF594A")
		};
		TouchSwitch.P_Fire = new ParticleType
		{
			Source = GFX.Game["particles/fire"],
			Color = Calc.HexToColor("f141df"),
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Fade,
			FadeMode = ParticleType.FadeModes.Late,
			Acceleration = new Vector2(0f, -40f),
			LifeMin = 0.8f,
			LifeMax = 1.2f,
			Size = 0.5f,
			SizeRange = 0.4f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = (float)Math.PI / 6f,
			SpeedMin = 12f,
			SpeedMax = 10f,
			SpeedMultiplier = 0.2f,
			ScaleOut = true
		};
		TouchSwitch.P_FireWhite = new ParticleType(TouchSwitch.P_Fire)
		{
			Color = Color.White
		};
		Water.P_Splash = new ParticleType
		{
			Source = GFX.Game["particles/feather"],
			Color = Water.SurfaceColor,
			FadeMode = ParticleType.FadeModes.Late,
			Acceleration = new Vector2(0f, 20f),
			Size = 5f / 6f,
			SizeRange = 1f / 3f,
			ScaleOut = true,
			SpeedMin = 30f,
			SpeedMax = 24f,
			SpeedMultiplier = 0.98f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = 0.6981317f,
			RotationMode = ParticleType.RotationModes.Random,
			LifeMin = 0.35f,
			LifeMax = 0.2f
		};
		Strawberry.P_Glow = new ParticleType
		{
			Color = Calc.HexToColor("FF8563"),
			Color2 = Calc.HexToColor("FFF4A8"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 1f,
			LifeMax = 1.5f,
			Size = 1f,
			SpeedMin = 2f,
			SpeedMax = 8f,
			DirectionRange = (float)Math.PI * 2f
		};
		Strawberry.P_GhostGlow = new ParticleType(Strawberry.P_Glow)
		{
			Color = Calc.HexToColor("6385FF"),
			Color2 = Calc.HexToColor("72F0FF")
		};
		Strawberry.P_GoldGlow = new ParticleType(Strawberry.P_Glow)
		{
			Color = Calc.HexToColor("ffdd62"),
			Color2 = Calc.HexToColor("fff7c4")
		};
		Strawberry.P_MoonGlow = new ParticleType(Strawberry.P_Glow)
		{
			Color = Calc.HexToColor("5CFF6F"),
			Color2 = Calc.HexToColor("E1FF6B")
		};
		Strawberry.P_WingsBurst = new ParticleType
		{
			Source = GFX.Game["particles/feather"],
			Color = Color.White,
			FadeMode = ParticleType.FadeModes.Late,
			Acceleration = new Vector2(0f, 1.2f),
			Size = 0.5f,
			SizeRange = 1f / 3f,
			SpeedMin = 36f,
			SpeedMax = 12f,
			SpeedMultiplier = 0.98f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = 2.7925267f,
			RotationMode = ParticleType.RotationModes.Random,
			LifeMin = 1f,
			LifeMax = 0.3f
		};
		BirdNPC.P_Feather = new ParticleType(Strawberry.P_WingsBurst)
		{
			Color = Calc.HexToColor("639BFF"),
			LifeMin = 2f
		};
		FlingBird.P_Feather = new ParticleType(Strawberry.P_WingsBurst)
		{
			Color = Calc.HexToColor("639BFF"),
			LifeMin = 2f
		};
		Key.P_Shimmer = new ParticleType
		{
			Color = Calc.HexToColor("e2d926"),
			Color2 = Calc.HexToColor("fffeef"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.5f,
			LifeMax = 0.8f,
			Size = 1f,
			SpeedMin = 1f,
			SpeedMax = 2f,
			DirectionRange = (float)Math.PI * 2f
		};
		Key.P_Insert = new ParticleType(Key.P_Shimmer)
		{
			SpeedMin = 40f,
			SpeedMax = 60f,
			SpeedMultiplier = 0.05f
		};
		Key.P_Collect = new ParticleType(Key.P_Insert);
		Refill.P_Shatter = new ParticleType
		{
			Source = GFX.Game["particles/triangle"],
			Color = Calc.HexToColor("d3ffd4"),
			Color2 = Calc.HexToColor("85fc87"),
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.25f,
			LifeMax = 0.4f,
			Size = 1f,
			Direction = 4.712389f,
			DirectionRange = 0.87266463f,
			SpeedMin = 140f,
			SpeedMax = 210f,
			SpeedMultiplier = 0.005f,
			RotationMode = ParticleType.RotationModes.Random,
			SpinMin = (float)Math.PI / 2f,
			SpinMax = 4.712389f,
			SpinFlippedChance = true
		};
		Refill.P_Glow = new ParticleType
		{
			LifeMin = 0.4f,
			LifeMax = 0.6f,
			Size = 1f,
			SizeRange = 0f,
			DirectionRange = (float)Math.PI * 2f,
			SpeedMin = 4f,
			SpeedMax = 8f,
			FadeMode = ParticleType.FadeModes.Late,
			Color = Calc.HexToColor("a5fff7"),
			Color2 = Calc.HexToColor("6de081"),
			ColorMode = ParticleType.ColorModes.Blink
		};
		Refill.P_Regen = new ParticleType(Refill.P_Glow)
		{
			SpeedMin = 30f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.2f,
			DirectionRange = (float)Math.PI * 2f
		};
		Refill.P_ShatterTwo = new ParticleType(Refill.P_Shatter)
		{
			Color = Calc.HexToColor("FFD3F9"),
			Color2 = Calc.HexToColor("EF94E3")
		};
		Refill.P_GlowTwo = new ParticleType(Refill.P_Glow)
		{
			Color = Calc.HexToColor("FFA5AA"),
			Color2 = Calc.HexToColor("DD6CCA")
		};
		Refill.P_RegenTwo = new ParticleType(Refill.P_Regen)
		{
			SpeedMin = 40f,
			SpeedMax = 60f,
			Color = Calc.HexToColor("FFA5AA"),
			Color2 = Calc.HexToColor("DD6CCA")
		};
		DashSwitch.P_PressA = new ParticleType
		{
			Color = Calc.HexToColor("99e550"),
			Color2 = Calc.HexToColor("d9ffb5"),
			ColorMode = ParticleType.ColorModes.Blink,
			Size = 1f,
			SizeRange = 0f,
			SpeedMin = 60f,
			SpeedMax = 80f,
			LifeMin = 0.8f,
			LifeMax = 1.2f,
			DirectionRange = 0.6981317f,
			SpeedMultiplier = 0.2f
		};
		DashSwitch.P_PressB = new ParticleType(DashSwitch.P_PressA)
		{
			SpeedMin = 100f,
			SpeedMax = 110f,
			DirectionRange = 0.34906584f
		};
		DashSwitch.P_PressAMirror = new ParticleType(DashSwitch.P_PressA)
		{
			Color = Calc.HexToColor("dce34f"),
			Color2 = Calc.HexToColor("fbffaf")
		};
		DashSwitch.P_PressBMirror = new ParticleType(DashSwitch.P_PressB)
		{
			Color = Calc.HexToColor("dce34f"),
			Color2 = Calc.HexToColor("fbffaf")
		};
		FallingBlock.P_FallDustA = Dust;
		FallingBlock.P_FallDustB = new ParticleType
		{
			Color = Color.White,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			Direction = (float)Math.PI / 2f,
			SpeedMin = 5f,
			SpeedMax = 25f,
			LifeMin = 0.8f,
			LifeMax = 1f,
			Acceleration = Vector2.UnitY * 20f
		};
		FallingBlock.P_LandDust = new ParticleType(Dust)
		{
			Color = Color.White,
			DirectionRange = 0.17453292f,
			SpeedMin = 40f,
			SpeedMax = 50f,
			SpeedMultiplier = 0.6f,
			LifeMin = 0.6f,
			LifeMax = 0.8f,
			Acceleration = Vector2.UnitY * -30f,
			ScaleOut = true
		};
		LockBlock.P_Appear = new ParticleType
		{
			ColorMode = ParticleType.ColorModes.Blink,
			Color = Calc.HexToColor("FF3D63"),
			Color2 = Calc.HexToColor("FF75DE"),
			LifeMin = 0.4f,
			LifeMax = 1.2f,
			SpeedMin = 30f,
			SpeedMax = 70f,
			Size = 1f,
			SizeRange = 0f,
			SpeedMultiplier = 0.6f,
			DirectionRange = 0.43633232f
		};
		SwitchGate.P_Behind = new ParticleType
		{
			Color = Calc.HexToColor("ffeb6b"),
			Color2 = Calc.HexToColor("d39332"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 1f,
			LifeMax = 1.5f,
			Size = 1f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			Acceleration = new Vector2(0f, 6f),
			DirectionRange = (float)Math.PI * 2f
		};
		SwitchGate.P_Dust = new ParticleType(Dust)
		{
			LifeMin = 0.5f,
			LifeMax = 1f,
			SpeedMin = 2f,
			SpeedMax = 4f
		};
		CrumblePlatform.P_Crumble = new ParticleType
		{
			Color = Calc.HexToColor("847E87"),
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			Direction = (float)Math.PI / 2f,
			SpeedMin = 5f,
			SpeedMax = 25f,
			LifeMin = 0.8f,
			LifeMax = 1f,
			Acceleration = Vector2.UnitY * 20f
		};
		ZipMover.P_Scrape = new ParticleType(Dust)
		{
			LifeMin = 0.3f,
			LifeMax = 0.1f
		};
		ZipMover.P_Sparks = new ParticleType
		{
			Color = Calc.HexToColor("fff538"),
			Size = 1f,
			SizeRange = 0f,
			LifeMin = 0.15f,
			LifeMax = 0.25f,
			SpeedMin = 15f,
			SpeedMax = 20f,
			DirectionRange = 1.3962634f,
			FadeMode = ParticleType.FadeModes.None,
			ColorMode = ParticleType.ColorModes.Static
		};
		NPC01_Theo.P_YOLO = new ParticleType
		{
			Color = Calc.HexToColor("8EED80"),
			Color2 = Calc.HexToColor("37946E"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = (float)Math.PI / 4f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			LifeMin = 0.3f,
			LifeMax = 0.6f
		};
		ClutterSwitch.P_Pressed = new ParticleType
		{
			Color = Color.White,
			Color2 = Color.Aqua,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = (float)Math.PI / 4f,
			SpeedMin = 30f,
			SpeedMax = 60f,
			LifeMin = 0.8f,
			LifeMax = 1.2f,
			SpeedMultiplier = 0.2f
		};
		ClutterSwitch.P_ClutterFly = new ParticleType
		{
			Color = Color.White,
			Color2 = Color.Aqua,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = (float)Math.PI / 4f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			LifeMin = 0.8f,
			LifeMax = 1.2f,
			SpeedMultiplier = 0.1f
		};
		BadelineOldsite.P_Vanish = new ParticleType
		{
			Color = Calc.HexToColor("6f2399"),
			Color2 = Calc.HexToColor("ec76f7"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			Direction = 0f,
			DirectionRange = (float)Math.PI * 2f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMultiplier = 0.3f
		};
		DreamMirror.P_Shatter = new ParticleType
		{
			Source = GFX.Game["particles/triangle"],
			Color = Calc.HexToColor("bdeff9"),
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			Size = 1f,
			Direction = 4.712389f,
			DirectionRange = 0.87266463f,
			SpeedMin = 110f,
			SpeedMax = 130f,
			SpeedMultiplier = 0.05f,
			Acceleration = new Vector2(0f, 40f),
			RotationMode = ParticleType.RotationModes.Random,
			SpinMin = (float)Math.PI / 2f,
			SpinMax = 4.712389f,
			SpinFlippedChance = true
		};
		NPC03_Oshiro_Lobby.P_AppearSpark = new ParticleType
		{
			Color = Calc.HexToColor("5FCDE4"),
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			SpeedMin = 40f,
			SpeedMax = 60f,
			SpeedMultiplier = 0.1f,
			Acceleration = new Vector2(0f, 10f)
		};
		DustStaticSpinner.P_Move = new ParticleType
		{
			SourceChooser = sourceChooser,
			RotationMode = ParticleType.RotationModes.Random,
			SpinMin = 0.6981317f,
			SpinMax = 1.3962634f,
			SpinFlippedChance = true,
			Color = Color.Black,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			Size = 0.5f,
			SizeRange = 0.2f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			DirectionRange = (float)Math.PI * 2f
		};
		ParticleType particleType = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("EA64B7"),
			Color2 = Calc.HexToColor("3EE852"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			RotationMode = ParticleType.RotationModes.SameAsDirection,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			Size = 0.5f,
			SizeRange = 0.2f,
			DirectionRange = (float)Math.PI * 2f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			SpeedMultiplier = 0.8f,
			SpinMin = (float)Math.PI / 2f,
			SpinMax = 4.712389f,
			SpinFlippedChance = true
		};
		StarTrackSpinner.P_Trail = new ParticleType[3]
		{
			particleType,
			new ParticleType(particleType)
			{
				Color = Calc.HexToColor("67DFEA"),
				Color2 = Calc.HexToColor("E85351")
			},
			new ParticleType(particleType)
			{
				Color = Calc.HexToColor("EA582C"),
				Color2 = Calc.HexToColor("33BDE8")
			}
		};
		BladeTrackSpinner.P_Trail = new ParticleType
		{
			Color = Calc.HexToColor("696A6A"),
			Color2 = Calc.HexToColor("700808"),
			ColorMode = ParticleType.ColorModes.Choose,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.3f,
			LifeMax = 0.6f,
			Size = 1f,
			DirectionRange = (float)Math.PI * 2f,
			SpeedMin = 4f,
			SpeedMax = 8f,
			SpeedMultiplier = 0.8f
		};
		StrawberrySeed.P_Burst = new ParticleType
		{
			Source = GFX.Game["particles/shatter"],
			Color = Color.White,
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Fade,
			LifeMin = 0.3f,
			LifeMax = 0.4f,
			Size = 0.8f,
			SizeRange = 0.3f,
			ScaleOut = true,
			Direction = 0f,
			DirectionRange = 0f,
			SpeedMin = 100f,
			SpeedMax = 140f,
			SpeedMultiplier = 1E-05f,
			RotationMode = ParticleType.RotationModes.SameAsDirection
		};
		SummitGem.P_Shatter = new ParticleType
		{
			Source = GFX.Game["particles/triangle"],
			ColorMode = ParticleType.ColorModes.Static,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.25f,
			LifeMax = 0.4f,
			Size = 1f,
			Direction = 4.712389f,
			DirectionRange = 0.87266463f,
			SpeedMin = 140f,
			SpeedMax = 210f,
			SpeedMultiplier = 0.005f,
			RotationMode = ParticleType.RotationModes.Random,
			SpinMin = (float)Math.PI / 2f,
			SpinMax = 4.712389f,
			SpinFlippedChance = true
		};
		Payphone.P_Snow = new ParticleType(Dust)
		{
			LifeMin = 1f,
			LifeMax = 1.6f,
			Direction = -(float)Math.PI / 2f,
			Acceleration = new Vector2(0f, 12f),
			SpeedMin = 20f,
			SpeedMax = 36f
		};
		Payphone.P_SnowB = new ParticleType(Payphone.P_Snow)
		{
			SpeedMin = 8f,
			SpeedMax = 18f
		};
		TempleMirrorPortal.P_CurtainDrop = new ParticleType
		{
			Color = Color.Red,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			LifeMin = 0.6f,
			LifeMax = 2f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = (float)Math.PI / 4f
		};
		LightBeam.P_Glow = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("fcf8de") * 0.4f,
			FadeMode = ParticleType.FadeModes.InAndOut,
			Size = 1f,
			SpeedMin = 16f,
			SpeedMax = 20f,
			LifeMin = 1.4f,
			LifeMax = 2.8f,
			RotationMode = ParticleType.RotationModes.SameAsDirection
		};
		BadelineBoost.P_Move = new ParticleType
		{
			Source = GFX.Game["particles/shard"],
			Color = Color.White,
			Color2 = Calc.HexToColor("e0a8d8"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			RotationMode = ParticleType.RotationModes.Random,
			Size = 0.8f,
			SizeRange = 0.4f,
			SpeedMin = 20f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.2f,
			LifeMin = 0.4f,
			LifeMax = 0.6f,
			DirectionRange = (float)Math.PI * 2f
		};
		BadelineBoost.P_Ambience = new ParticleType
		{
			Color = Calc.HexToColor("f78ae7"),
			Color2 = Calc.HexToColor("ffccf7"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			DirectionRange = (float)Math.PI * 2f,
			SpeedMin = 20f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.2f,
			LifeMin = 0.6f,
			LifeMax = 1f
		};
		FlyFeather.P_Collect = new ParticleType
		{
			Source = GFX.Game["particles/feather"],
			Color = Player.FlyPowerHairColor,
			Color2 = Calc.HexToColor("fff20f"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			RotationMode = ParticleType.RotationModes.Random,
			Size = 1f,
			LifeMin = 0.6f,
			LifeMax = 0.9f,
			SpeedMin = 60f,
			SpeedMax = 70f,
			SpeedMultiplier = 0.1f,
			DirectionRange = (float)Math.PI * 2f,
			SpinFlippedChance = true,
			SpinMin = (float)Math.PI / 6f,
			SpinMax = 1.3962634f
		};
		FlyFeather.P_Boost = new ParticleType(FlyFeather.P_Collect)
		{
			DirectionRange = 1.3962634f,
			SpeedMin = 20f,
			SpeedMax = 80f,
			SpeedMultiplier = 0.2f
		};
		FlyFeather.P_Flying = new ParticleType
		{
			Color = Player.FlyPowerHairColor,
			Color2 = Calc.HexToColor("fff20f"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			SpeedMin = 60f,
			SpeedMax = 70f,
			SpeedMultiplier = 0.25f,
			DirectionRange = (float)Math.PI / 3f
		};
		FlyFeather.P_Respawn = new ParticleType(Refill.P_Regen)
		{
			Color = Calc.HexToColor("ffdca4"),
			Color2 = Calc.HexToColor("ffe95e")
		};
		CrushBlock.P_Impact = new ParticleType(Dust)
		{
			LifeMin = 0.8f,
			LifeMax = 1.6f,
			SpeedMin = 8f,
			SpeedMax = 12f,
			Size = 1.2f,
			SizeRange = 0.5f
		};
		CrushBlock.P_Crushing = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("ff66e2"),
			Color2 = Calc.HexToColor("68fcff"),
			ColorMode = ParticleType.ColorModes.Blink,
			RotationMode = ParticleType.RotationModes.SameAsDirection,
			Size = 0.5f,
			SizeRange = 0.2f,
			DirectionRange = (float)Math.PI / 6f,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.5f,
			LifeMax = 1.2f,
			SpeedMin = 30f,
			SpeedMax = 50f,
			SpeedMultiplier = 0.4f,
			Acceleration = new Vector2(0f, 10f)
		};
		CrushBlock.P_Activate = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("5fcde4"),
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Blink,
			RotationMode = ParticleType.RotationModes.SameAsDirection,
			Size = 0.5f,
			SizeRange = 0.2f,
			DirectionRange = (float)Math.PI / 6f,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.5f,
			LifeMax = 1.1f,
			SpeedMin = 60f,
			SpeedMax = 100f,
			SpeedMultiplier = 0.2f
		};
		Bumper.P_Ambience = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("47b5cc"),
			Color2 = Calc.HexToColor("c4f4ff"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.InAndOut,
			Size = 0.5f,
			SizeRange = 0.2f,
			RotationMode = ParticleType.RotationModes.SameAsDirection,
			LifeMin = 0.2f,
			LifeMax = 0.4f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			DirectionRange = (float)Math.PI / 6f
		};
		Bumper.P_FireAmbience = new ParticleType(Bumper.P_Ambience)
		{
			Color = Calc.HexToColor("FFA808"),
			ColorMode = ParticleType.ColorModes.Static,
			DirectionRange = 0.87266463f,
			LifeMin = 0.3f,
			LifeMax = 0.6f
		};
		Bumper.P_Launch = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("47b5cc"),
			Color2 = Calc.HexToColor("c4f4ff"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 0.5f,
			SizeRange = 0.2f,
			RotationMode = ParticleType.RotationModes.Random,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMin = 40f,
			SpeedMax = 140f,
			SpeedMultiplier = 0.1f,
			Acceleration = new Vector2(0f, 10f),
			DirectionRange = 0.6981317f
		};
		Bumper.P_FireHit = new ParticleType(Bumper.P_Launch)
		{
			Color = Calc.HexToColor("FFA808"),
			ColorMode = ParticleType.ColorModes.Static,
			Acceleration = new Vector2(0f, -40f),
			DirectionRange = 1.3962634f,
			SpeedMin = 30f,
			SpeedMax = 100f,
			LifeMin = 0.8f,
			LifeMax = 1.6f
		};
		SwapBlock.P_Move = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("fbf236"),
			Color2 = Calc.HexToColor("6abe30"),
			ColorMode = ParticleType.ColorModes.Blink,
			DirectionRange = 0.6981317f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			SpeedMultiplier = 0.3f,
			LifeMin = 0.3f,
			LifeMax = 0.5f
		};
		MoveBlock.P_Activate = new ParticleType
		{
			Size = 1f,
			Color = Color.Black,
			FadeMode = ParticleType.FadeModes.Late,
			DirectionRange = 0.34906584f,
			LifeMin = 0.4f,
			LifeMax = 0.6f,
			SpeedMin = 20f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.25f
		};
		MoveBlock.P_Break = new ParticleType(MoveBlock.P_Activate);
		MoveBlock.P_Move = new ParticleType(MoveBlock.P_Activate);
		Seeker.P_BreakOut = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("643e73"),
			Color2 = Calc.HexToColor("3e2854"),
			ColorMode = ParticleType.ColorModes.Choose,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.3f,
			LifeMax = 0.6f,
			SpeedMin = 10f,
			SpeedMax = 30f,
			DirectionRange = 1.3962634f
		};
		Seeker.P_Attack = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("99e550"),
			Color2 = Calc.HexToColor("ddffbc"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMin = 20f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.4f,
			DirectionRange = 1.7453293f
		};
		Seeker.P_Stomp = new ParticleType(Seeker.P_Attack)
		{
			Direction = -(float)Math.PI / 2f
		};
		Seeker.P_HitWall = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("99e550"),
			Color2 = Calc.HexToColor("ddffbc"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMin = 30f,
			SpeedMax = 60f,
			SpeedMultiplier = 0.4f,
			DirectionRange = 1.7453293f
		};
		Seeker.P_Regen = new ParticleType
		{
			Color = Calc.HexToColor("cbdbfc"),
			Color2 = Calc.HexToColor("575fd9"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			LifeMin = 0.4f,
			LifeMax = 1.2f,
			SpeedMin = 20f,
			SpeedMax = 100f,
			SpeedMultiplier = 0.4f,
			DirectionRange = (float)Math.PI / 3f
		};
		WaterInteraction.P_Drip = new ParticleType
		{
			Color = Water.SurfaceColor,
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			SpeedMin = 10f,
			SpeedMax = 12f,
			SpeedMultiplier = 2f,
			Direction = (float)Math.PI / 2f,
			DirectionRange = 0.05f
		};
		FireBarrier.P_Deactivate = new ParticleType
		{
			Color = RisingLava.Hot[0],
			Color2 = RisingLava.Hot[2],
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Acceleration = new Vector2(0f, -20f),
			Size = 1f,
			LifeMin = 0.3f,
			LifeMax = 0.8f,
			SpeedMin = 5f,
			SpeedMax = 25f,
			DirectionRange = (float)Math.PI / 6f
		};
		IceBlock.P_Deactivate = new ParticleType(FireBarrier.P_Deactivate)
		{
			Color = RisingLava.Cold[0],
			Color2 = RisingLava.Cold[2],
			Acceleration = new Vector2(0f, 15f)
		};
		BounceBlock.P_Reform = new ParticleType
		{
			Color = Color.White,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 20f,
			SpeedMax = 50f,
			SpeedMultiplier = 0.1f,
			Size = 1f,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			DirectionRange = (float)Math.PI / 6f
		};
		BounceBlock.P_FireBreak = new ParticleType(FireBarrier.P_Deactivate)
		{
			SpeedMin = 40f,
			SpeedMax = 80f,
			SpeedMultiplier = 0.1f
		};
		BounceBlock.P_IceBreak = new ParticleType(IceBlock.P_Deactivate);
		FireBall.P_IceBreak = new ParticleType(IceBlock.P_Deactivate)
		{
			SpeedMin = 20f,
			SpeedMax = 50f,
			SpeedMultiplier = 0.2f,
			DirectionRange = (float)Math.PI * 2f
		};
		FireBall.P_FireTrail = new ParticleType(FireBarrier.P_Deactivate)
		{
			Acceleration = new Vector2(0f, -5f),
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMin = 4f,
			SpeedMax = 8f,
			DirectionRange = (float)Math.PI * 2f
		};
		FireBall.P_IceTrail = new ParticleType(IceBlock.P_Deactivate)
		{
			Acceleration = new Vector2(0f, 5f),
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMin = 4f,
			SpeedMax = 8f,
			DirectionRange = (float)Math.PI * 2f
		};
		CrystalDebris.P_Dust = new ParticleType
		{
			Color = Calc.HexToColor("FFFFFF"),
			Color2 = Calc.HexToColor("ff77a8"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.25f,
			LifeMax = 0.6f,
			Size = 1f,
			SpeedMin = 2f,
			SpeedMax = 8f,
			DirectionRange = (float)Math.PI * 2f
		};
		FinalBossShot.P_Trail = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("ffced5"),
			Color2 = Calc.HexToColor("ff4f7d"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 10f,
			SpeedMax = 30f,
			DirectionRange = 0.6981317f,
			LifeMin = 0.3f,
			LifeMax = 0.6f
		};
		FinalBossBeam.P_Dissipate = new ParticleType
		{
			Color = Calc.HexToColor("e60022"),
			Size = 1f,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 15f,
			SpeedMax = 30f,
			DirectionRange = (float)Math.PI / 3f,
			LifeMin = 0.3f,
			LifeMax = 0.6f
		};
		FinalBossMovingBlock.P_Stop = new ParticleType
		{
			Color = Calc.HexToColor("ffe0d3"),
			Size = 1f,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 40f,
			SpeedMax = 100f,
			SpeedMultiplier = 0.1f,
			DirectionRange = 0.6981317f,
			LifeMin = 0.5f,
			LifeMax = 1.2f
		};
		FinalBossMovingBlock.P_Break = new ParticleType
		{
			Color = Calc.HexToColor("ffe0d3"),
			Size = 1f,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 20f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.1f,
			DirectionRange = 0.6981317f,
			LifeMin = 0.4f,
			LifeMax = 0.8f
		};
		FinalBoss.P_Burst = new ParticleType
		{
			Color = Calc.HexToColor("ff00b0"),
			Color2 = Calc.HexToColor("ff84d9"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f,
			DirectionRange = (float)Math.PI / 3f,
			SpeedMin = 40f,
			SpeedMax = 100f,
			SpeedMultiplier = 0.2f,
			LifeMin = 0.4f,
			LifeMax = 0.8f
		};
		Cassette.P_Shine = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("49aaf0"),
			Color2 = Calc.HexToColor("f049be"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.InAndOut,
			DirectionRange = (float)Math.PI * 2f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			LifeMin = 0.6f,
			LifeMax = 1f
		};
		TheoCrystal.P_Impact = new ParticleType
		{
			Color = Calc.HexToColor("cbdbfc"),
			Size = 1f,
			FadeMode = ParticleType.FadeModes.Late,
			DirectionRange = 1.7453293f,
			SpeedMin = 10f,
			SpeedMax = 20f,
			SpeedMultiplier = 0.1f,
			LifeMin = 0.3f,
			LifeMax = 0.8f
		};
		HeartGem.P_BlueShine = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("5caefa"),
			Color2 = Color.White,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.InAndOut,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = 1.3962634f,
			SpeedMin = 5f,
			SpeedMax = 10f,
			LifeMin = 0.6f,
			LifeMax = 1f
		};
		HeartGem.P_RedShine = new ParticleType(HeartGem.P_BlueShine)
		{
			Color = Calc.HexToColor("ff2457")
		};
		HeartGem.P_GoldShine = new ParticleType(HeartGem.P_BlueShine)
		{
			Color = Calc.HexToColor("fffc24")
		};
		HeartGem.P_FakeShine = new ParticleType(HeartGem.P_BlueShine)
		{
			Color = Calc.HexToColor("bebdb8"),
			Direction = (float)Math.PI / 2f,
			DirectionRange = 0.34906584f,
			LifeMin = 2f,
			LifeMax = 4f
		};
		ForsakenCitySatellite.Particles.Clear();
		foreach (KeyValuePair<string, Color> color in ForsakenCitySatellite.Colors)
		{
			ForsakenCitySatellite.Particles.Add(color.Key, new ParticleType(Player.P_DashA)
			{
				Color = color.Value,
				Color2 = Color.Lerp(color.Value, Color.White, 0.5f)
			});
		}
		HeartGemDoor.P_Shimmer = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("baffff"),
			Color2 = Calc.HexToColor("5abce2"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 2f,
			SpeedMax = 5f,
			DirectionRange = (float)Math.PI / 3f,
			LifeMin = 1.4f,
			LifeMax = 2f
		};
		HeartGemDoor.P_Slice = new ParticleType
		{
			Size = 1f,
			Color = Color.White,
			Color2 = Color.White * 0.65f,
			ColorMode = ParticleType.ColorModes.Choose,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 0f,
			SpeedMax = 30f,
			Acceleration = Vector2.UnitY * 20f,
			DirectionRange = 0f,
			Direction = -(float)Math.PI / 2f,
			LifeMin = 0.4f,
			LifeMax = 1.8f
		};
		Lightning.P_Shatter = new ParticleType
		{
			Size = 1f,
			Color = Calc.HexToColor("B9FEFE"),
			Color2 = Calc.HexToColor("FFF263"),
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			SpeedMin = 5f,
			SpeedMax = 30f,
			Acceleration = Vector2.UnitY * 20f,
			DirectionRange = (float)Math.PI / 2f,
			Direction = -(float)Math.PI / 2f,
			LifeMin = 0.8f,
			LifeMax = 2f
		};
		Glider.P_Glide = new ParticleType
		{
			Acceleration = Vector2.UnitY * 60f,
			SpeedMin = 30f,
			SpeedMax = 40f,
			Direction = -(float)Math.PI / 2f,
			DirectionRange = (float)Math.PI / 2f,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			ColorMode = ParticleType.ColorModes.Blink,
			FadeMode = ParticleType.FadeModes.Late,
			Color = Calc.HexToColor("4FFFF3"),
			Color2 = Calc.HexToColor("FFF899"),
			Source = GFX.Game["particles/rect"],
			Size = 0.5f,
			SizeRange = 0.2f,
			RotationMode = ParticleType.RotationModes.SameAsDirection
		};
		Glider.P_GlideUp = new ParticleType(Glider.P_Glide)
		{
			Acceleration = Vector2.UnitY * -10f,
			SpeedMin = 50f,
			SpeedMax = 60f
		};
		Glider.P_Platform = new ParticleType
		{
			Acceleration = Vector2.UnitY * 60f,
			SpeedMin = 5f,
			SpeedMax = 20f,
			Direction = -(float)Math.PI / 2f,
			LifeMin = 0.6f,
			LifeMax = 1.4f,
			FadeMode = ParticleType.FadeModes.Late,
			Size = 1f
		};
		Glider.P_Glow = new ParticleType
		{
			SpeedMin = 8f,
			SpeedMax = 16f,
			DirectionRange = (float)Math.PI * 2f,
			LifeMin = 0.4f,
			LifeMax = 0.8f,
			Size = 1f,
			FadeMode = ParticleType.FadeModes.Late,
			Color = Calc.HexToColor("B7F3FF"),
			Color2 = Calc.HexToColor("F4FDFF"),
			ColorMode = ParticleType.ColorModes.Blink
		};
		Glider.P_Expand = new ParticleType(Glider.P_Glow)
		{
			SpeedMin = 40f,
			SpeedMax = 80f,
			SpeedMultiplier = 0.2f,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			DirectionRange = (float)Math.PI * 3f / 4f
		};
		LightningBreakerBox.P_Smash = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("FFFC75"),
			Color2 = Calc.HexToColor("6BFFFF"),
			ColorMode = ParticleType.ColorModes.Blink,
			RotationMode = ParticleType.RotationModes.SameAsDirection,
			Size = 0.5f,
			SizeRange = 0.2f,
			DirectionRange = 0.6981317f,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.6f,
			LifeMax = 1.2f,
			SpeedMin = 50f,
			SpeedMax = 150f,
			SpeedMultiplier = 0.2f
		};
		LightningBreakerBox.P_Sparks = new ParticleType
		{
			Source = GFX.Game["particles/rect"],
			Color = Calc.HexToColor("FFFC75"),
			Color2 = Calc.HexToColor("6BFFFF"),
			ColorMode = ParticleType.ColorModes.Blink,
			RotationMode = ParticleType.RotationModes.SameAsDirection,
			Size = 0.4f,
			SizeRange = 0.1f,
			DirectionRange = (float)Math.PI * 2f,
			FadeMode = ParticleType.FadeModes.Late,
			LifeMin = 0.1f,
			LifeMax = 0.2f,
			SpeedMin = 30f,
			SpeedMax = 40f,
			SpeedMultiplier = 0.8f
		};
	}
}
