// Render state objects (MonoGame 3.5 API, the predefined instances). The runtime maps them
// to its platform states (mgrt_platform.h); custom states map to the closest predefined one.

using System;

namespace Microsoft.Xna.Framework.Graphics
{
    // XNA's blend factors and functions. The PSP hardware has its own fixed set; the runtime maps
    // the predefined BlendState instances to it (MgrtBlend). Custom states keep the data here.
    public enum Blend
    {
        One = 0,
        Zero = 1,
        SourceColor = 2,
        InverseSourceColor = 3,
        SourceAlpha = 4,
        InverseSourceAlpha = 5,
        DestinationAlpha = 6,
        InverseDestinationAlpha = 7,
        DestinationColor = 8,
        InverseDestinationColor = 9,
        BlendFactor = 10,
        InverseBlendFactor = 11,
        SourceAlphaSaturation = 12,
    }

    public enum BlendFunction { Add, Subtract, ReverseSubtract, Min, Max }

    [Flags]
    public enum ColorWriteChannels { None = 0, Red = 1, Green = 2, Blue = 4, Alpha = 8, All = 15 }

    public class BlendState : GraphicsResource
    {
        private BlendState(string name)
        {
            Name = name;
            ColorSourceBlend = Blend.One;
            ColorDestinationBlend = Blend.Zero;
            ColorBlendFunction = BlendFunction.Add;
            AlphaSourceBlend = Blend.One;
            AlphaDestinationBlend = Blend.Zero;
            AlphaBlendFunction = BlendFunction.Add;
            BlendFactor = Color.White;
            ColorWriteChannels = ColorWriteChannels.All;
            ColorWriteChannels1 = ColorWriteChannels.All;
            ColorWriteChannels2 = ColorWriteChannels.All;
            ColorWriteChannels3 = ColorWriteChannels.All;
            MultiSampleMask = -1;
        }

        public BlendState() : this(null) { }

        // Port (PSP): the platform blend of these fields (MGRT_BLEND_* of mgrt_platform.h),
        // classified when a batch begins. Custom states (Celeste's OccludeBlendState,
        // TrailManager.MaxBlendState, StarfieldWipe.SubtractBlendmode, ...) are no longer
        // folded into the closest predefined one: the PSP GE takes their functions/factors.
        internal int MgrtBlend
        {
            get
            {
                switch (ColorBlendFunction)
                {
                case BlendFunction.Min: return 5;
                case BlendFunction.Max: return 6;
                case BlendFunction.ReverseSubtract:
                    if (ColorSourceBlend == Blend.One && ColorDestinationBlend == Blend.One) return 7;
                    break;
                case BlendFunction.Subtract:
                    if (ColorSourceBlend == Blend.One && ColorDestinationBlend == Blend.One) return 8;
                    break;
                }
                if (ColorBlendFunction == BlendFunction.Add)
                {
                    Blend s = ColorSourceBlend, d = ColorDestinationBlend;
                    if (s == Blend.One && d == Blend.Zero) return 0;
                    if (s == Blend.One && d == Blend.InverseSourceAlpha) return 1;
                    if (s == Blend.SourceAlpha && d == Blend.One) return 2;
                    if (s == Blend.SourceAlpha && d == Blend.InverseSourceAlpha) return 3;
                    if (s == Blend.DestinationColor && d == Blend.Zero) return 4;
                }
                return 1;   // unsupported combination: premultiplied alpha
            }
        }

        public Blend ColorSourceBlend { get; set; }
        public Blend ColorDestinationBlend { get; set; }
        public BlendFunction ColorBlendFunction { get; set; }
        public Blend AlphaSourceBlend { get; set; }
        public Blend AlphaDestinationBlend { get; set; }
        public BlendFunction AlphaBlendFunction { get; set; }
        public Color BlendFactor { get; set; }
        public ColorWriteChannels ColorWriteChannels { get; set; }
        public ColorWriteChannels ColorWriteChannels1 { get; set; }
        public ColorWriteChannels ColorWriteChannels2 { get; set; }
        public ColorWriteChannels ColorWriteChannels3 { get; set; }
        public int MultiSampleMask { get; set; }

        public static readonly BlendState Opaque = new BlendState("BlendState.Opaque");

        public static readonly BlendState AlphaBlend = new BlendState("BlendState.AlphaBlend")
        {
            ColorSourceBlend = Blend.One, ColorDestinationBlend = Blend.InverseSourceAlpha,
            AlphaSourceBlend = Blend.One, AlphaDestinationBlend = Blend.InverseSourceAlpha,
        };

        public static readonly BlendState Additive = new BlendState("BlendState.Additive")
        {
            ColorSourceBlend = Blend.SourceAlpha, ColorDestinationBlend = Blend.One,
            AlphaSourceBlend = Blend.SourceAlpha, AlphaDestinationBlend = Blend.One,
        };

        public static readonly BlendState NonPremultiplied = new BlendState("BlendState.NonPremultiplied")
        {
            ColorSourceBlend = Blend.SourceAlpha, ColorDestinationBlend = Blend.InverseSourceAlpha,
            AlphaSourceBlend = Blend.SourceAlpha, AlphaDestinationBlend = Blend.InverseSourceAlpha,
        };
    }

    public enum TextureFilter { Linear, Point, Anisotropic, LinearMipPoint, PointMipLinear, MinLinearMagPointMipLinear, MinLinearMagPointMipPoint, MinPointMagLinearMipLinear, MinPointMagLinearMipPoint }
    public enum TextureAddressMode { Wrap, Clamp, Mirror }

    public class SamplerState : GraphicsResource
    {
        public TextureFilter Filter { get; set; }
        public TextureAddressMode AddressU { get; set; }
        public TextureAddressMode AddressV { get; set; }
        public TextureAddressMode AddressW { get; set; }

        public SamplerState() { Filter = TextureFilter.Linear; AddressU = AddressV = AddressW = TextureAddressMode.Wrap; }

        private SamplerState(string name, TextureFilter filter, TextureAddressMode address)
        {
            Name = name; Filter = filter; AddressU = AddressV = AddressW = address;
        }

        internal bool MgrtLinear { get { return Filter != TextureFilter.Point && Filter != TextureFilter.PointMipLinear; } }
        internal bool MgrtWrap { get { return AddressU == TextureAddressMode.Wrap; } }

        public static readonly SamplerState AnisotropicClamp = new SamplerState("SamplerState.AnisotropicClamp", TextureFilter.Anisotropic, TextureAddressMode.Clamp);
        public static readonly SamplerState AnisotropicWrap = new SamplerState("SamplerState.AnisotropicWrap", TextureFilter.Anisotropic, TextureAddressMode.Wrap);
        public static readonly SamplerState LinearClamp = new SamplerState("SamplerState.LinearClamp", TextureFilter.Linear, TextureAddressMode.Clamp);
        public static readonly SamplerState LinearWrap = new SamplerState("SamplerState.LinearWrap", TextureFilter.Linear, TextureAddressMode.Wrap);
        public static readonly SamplerState PointClamp = new SamplerState("SamplerState.PointClamp", TextureFilter.Point, TextureAddressMode.Clamp);
        public static readonly SamplerState PointWrap = new SamplerState("SamplerState.PointWrap", TextureFilter.Point, TextureAddressMode.Wrap);
    }

    public enum CompareFunction { Always, Never, Less, LessEqual, Equal, GreaterEqual, Greater, NotEqual }

    // Depth test is always LessEqual; stencil is not supported.
    public class DepthStencilState : GraphicsResource
    {
        public DepthStencilState()
        {
            DepthBufferEnable = true;
            DepthBufferWriteEnable = true;
            DepthBufferFunction = CompareFunction.LessEqual;
        }

        public bool DepthBufferEnable { get; set; }
        public bool DepthBufferWriteEnable { get; set; }
        public CompareFunction DepthBufferFunction { get; set; }
        public bool StencilEnable { get; set; }

        internal int MgrtDepth { get { return !DepthBufferEnable ? 0 : DepthBufferWriteEnable ? 2 : 1; } }

        public static readonly DepthStencilState Default = new DepthStencilState { Name = "DepthStencilState.Default" };
        public static readonly DepthStencilState DepthRead = new DepthStencilState { Name = "DepthStencilState.DepthRead", DepthBufferWriteEnable = false };
        public static readonly DepthStencilState None = new DepthStencilState { Name = "DepthStencilState.None", DepthBufferEnable = false, DepthBufferWriteEnable = false };
    }

    public enum FillMode { Solid, WireFrame }

    public enum CullMode { None, CullClockwiseFace, CullCounterClockwiseFace }

    public class RasterizerState : GraphicsResource
    {
        public RasterizerState() { CullMode = CullMode.CullCounterClockwiseFace; }

        public CullMode CullMode { get; set; }
        public FillMode FillMode { get; set; }
        public bool ScissorTestEnable { get; set; }
        public bool MultiSampleAntiAlias { get; set; }
        public float DepthBias { get; set; }
        public float SlopeScaleDepthBias { get; set; }
        public static readonly RasterizerState CullClockwise = new RasterizerState { Name = "RasterizerState.CullClockwise", CullMode = CullMode.CullClockwiseFace };
        public static readonly RasterizerState CullCounterClockwise = new RasterizerState { Name = "RasterizerState.CullCounterClockwise", CullMode = CullMode.CullCounterClockwiseFace };
        public static readonly RasterizerState CullNone = new RasterizerState { Name = "RasterizerState.CullNone", CullMode = CullMode.None };
    }

    // Custom effects are not supported (fixed function hardware); SpriteBatch ignores them.
    // BasicEffect (Effects.cs) is the one effect, mapped to fixed function.
    public class Effect : GraphicsResource
    {
        internal Effect() { }

        public Effect(Effect cloneSource)
        {
            if (cloneSource == null) throw new ArgumentNullException("cloneSource");
        }

        public EffectTechnique CurrentTechnique { get; set; }
        public EffectTechniqueCollection Techniques { get; internal set; }
        public EffectParameterCollection Parameters { get; } = new EffectParameterCollection();

        public virtual Effect Clone() { throw new NotSupportedException("Effect.Clone"); }

        protected virtual void OnApply() { }

        // EffectPass.Apply
        internal virtual void MgrtApply() { OnApply(); }
    }
}
