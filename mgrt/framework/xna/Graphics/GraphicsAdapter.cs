// Microsoft.Xna.Framework.Graphics.GraphicsAdapter (MonoGame 3.5 API, subset).
// There is one adapter: the screen of the device. The PSP-1000 panel is 480 x 272; the runtime's
// scaling layer fits the game's back buffer to it (runtime/platform/psp/psp_gu.c).

using System;

namespace Microsoft.Xna.Framework.Graphics
{
    public struct DisplayMode : IEquatable<DisplayMode>
    {
        public DisplayMode(int width, int height)
        {
            Width = width;
            Height = height;
        }

        public int Width { get; private set; }
        public int Height { get; private set; }
        public float AspectRatio { get { return Height != 0 ? (float)Width / Height : 0f; } }

        public bool Equals(DisplayMode other) { return Width == other.Width && Height == other.Height; }
        public override bool Equals(object obj) { return obj is DisplayMode && Equals((DisplayMode)obj); }
        public override int GetHashCode() { return Width * 397 + Height; }
        public override string ToString() { return Width + "x" + Height; }
        public static bool operator ==(DisplayMode a, DisplayMode b) { return a.Equals(b); }
        public static bool operator !=(DisplayMode a, DisplayMode b) { return !a.Equals(b); }
    }

    public sealed class GraphicsAdapter
    {
        private static readonly GraphicsAdapter defaultAdapter = new GraphicsAdapter();
        private static readonly DisplayMode[] displayModes = { new DisplayMode(480, 272) };

        private GraphicsAdapter() { }

        public static GraphicsAdapter DefaultAdapter { get { return defaultAdapter; } }

        public DisplayMode CurrentDisplayMode { get { return displayModes[0]; } }
        public DisplayMode[] SupportedDisplayModes { get { return displayModes; } }
        public int ModeCount { get { return displayModes.Length; } }
        public DisplayMode GetDisplayMode(int index) { return displayModes[index]; }

        public bool IsDefaultAdapter { get { return true; } }
        public bool IsWideScreen { get { return true; } }
        public string Description { get { return "MGRT display"; } }
        public string DeviceName { get { return "MGRT"; } }
    }
}
