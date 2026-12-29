// Effect parameters: the PSP has fixed-function graphics, so custom shader parameters have no
// shader to go to; the values set by the game are still kept (the fallback effects GFX uses on
// the PSP read the matrix ones: WorldViewProj, World) and everything else is accepted and
// ignored so XNA games compile and run.

using Microsoft.Xna.Framework;

namespace Microsoft.Xna.Framework.Graphics
{
    public sealed class EffectParameter
    {
        internal EffectParameter(string name)
        {
            Name = name;
        }

        public string Name { get; private set; }

        internal bool HasMatrix;
        internal Matrix Matrix;
        internal bool HasVector3;
        internal Vector3 Vector3;
        internal bool HasFloat;
        internal float Float;

        internal void ClearMatrix() { HasMatrix = false; }

        public void SetValue(bool value) { }
        public void SetValue(int value) { }
        public void SetValue(float value) { Float = value; HasFloat = true; }
        public void SetValue(string value) { }
        public void SetValue(Vector2 value) { }
        public void SetValue(Vector3 value) { Vector3 = value; HasVector3 = true; }
        public void SetValue(Vector4 value) { }
        public void SetValue(Quaternion value) { }
        public void SetValue(Matrix value) { Matrix = value; HasMatrix = true; }
        public void SetValue(Color value) { }
        public void SetValue(Texture value) { }
        public void SetValue(Texture2D value) { }
        public void SetValue(TextureCube value) { }
        public void SetValue(float[] value) { }
        public void SetValue(Vector2[] value) { }
        public void SetValue(Vector3[] value) { }
        public void SetValue(Vector4[] value) { }
        public void SetValue(Matrix[] value) { }
        public void SetValue(int[] value) { }
    }

    public sealed class EffectParameterCollection
    {
        private readonly System.Collections.Generic.Dictionary<string, EffectParameter> byName =
            new System.Collections.Generic.Dictionary<string, EffectParameter>();
        private readonly System.Collections.Generic.List<EffectParameter> items =
            new System.Collections.Generic.List<EffectParameter>();

        public int Count { get { return items.Count; } }

        public EffectParameter this[int index] { get { return items[index]; } }

        public EffectParameter this[string name]
        {
            get
            {
                EffectParameter parameter;
                if (!byName.TryGetValue(name, out parameter))
                {
                    parameter = new EffectParameter(name);
                    byName[name] = parameter;
                    items.Add(parameter);
                }
                return parameter;
            }
        }

        internal bool TryGet(string name, out EffectParameter parameter)
        {
            return byName.TryGetValue(name, out parameter);
        }

        internal bool TryGetMatrix(string name, out Matrix matrix)
        {
            EffectParameter p;
            if (byName.TryGetValue(name, out p) && p.HasMatrix)
            {
                matrix = p.Matrix;
                return true;
            }
            matrix = Matrix.Identity;
            return false;
        }
    }
}
