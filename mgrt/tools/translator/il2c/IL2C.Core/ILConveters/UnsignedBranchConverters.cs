// MonoGame Homebrew Toolkit addition: unsigned / unordered branches (bge.un, bgt.un, ble.un, blt.un
// and their short forms), missing upstream. C# emits them for `(uint)i >= (uint)n` range checks
// and for negated float comparisons.
// ECMA-335 III.3.6-3.12: on integers the operands are compared as unsigned; on floats the
// branch is also taken when the operands are unordered (NaN), i.e. it is the negated opposite.

using Mono.Cecil.Cil;

using IL2C.Metadata;
using IL2C.Translators;

namespace IL2C.ILConverters
{
    internal static class UnsignedBranchUtilities
    {
        public static ExpressionEmitter Apply(
            ICodeInformation operand, string oper, string negated, DecodeContext decodeContext)
        {
            var si1 = decodeContext.PopStack();
            var si0 = decodeContext.PopStack();

            var labelName = decodeContext.EnqueueNewPath(operand.Offset);

            if (si0.TargetType.IsFloatStackFriendlyType && si1.TargetType.IsFloatStackFriendlyType)
            {
                return (extractContext, _) => new[] { string.Format(
                    "if (!({0} {1} {2})) goto {3}",
                    extractContext.GetSymbolName(si0),
                    negated,
                    extractContext.GetSymbolName(si1),
                    labelName) };
            }

            // IsInt64StackFriendlyType is true for every integer of 1..8 bytes, so it must be
            // narrowed to the 8-byte types before choosing the cast. Casting a 32-bit operand
            // to uint64_t sign-extends it (e.g. the negative int32 constants the C# compiler
            // emits for string-switch hash comparisons), turning unsigned comparisons wrong.
            bool IsInt64Only(ITypeInformation t) =>
                t.IsInt64StackFriendlyType && !t.IsInt32StackFriendlyType;
            string cast;
            if (IsInt64Only(si0.TargetType) || IsInt64Only(si1.TargetType))
                cast = "(uint64_t)";
            else if (si0.TargetType.IsInt32StackFriendlyType && si1.TargetType.IsInt32StackFriendlyType)
                cast = "(uint32_t)";
            else
                cast = "(uintptr_t)";   // native int, object references, managed pointers

            return (extractContext, _) => new[] { string.Format(
                "if ({0}{1} {2} {0}{3}) goto {4}",
                cast,
                extractContext.GetSymbolName(si0),
                oper,
                extractContext.GetSymbolName(si1),
                labelName) };
        }
    }

    internal sealed class Bge_UnConverter : InlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Bge_Un;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, ">=", "<", decodeContext);
        }
    }

    internal sealed class Bge_Un_sConverter : ShortInlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Bge_Un_S;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, ">=", "<", decodeContext);
        }
    }

    internal sealed class Bgt_UnConverter : InlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Bgt_Un;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, ">", "<=", decodeContext);
        }
    }

    internal sealed class Bgt_Un_sConverter : ShortInlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Bgt_Un_S;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, ">", "<=", decodeContext);
        }
    }

    internal sealed class Ble_UnConverter : InlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Ble_Un;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, "<=", ">", decodeContext);
        }
    }

    internal sealed class Ble_Un_sConverter : ShortInlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Ble_Un_S;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, "<=", ">", decodeContext);
        }
    }

    internal sealed class Blt_UnConverter : InlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Blt_Un;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, "<", ">=", decodeContext);
        }
    }

    internal sealed class Blt_Un_sConverter : ShortInlineBrTargetConverter
    {
        public override OpCode OpCode => OpCodes.Blt_Un_S;

        public override ExpressionEmitter Prepare(ICodeInformation operand, DecodeContext decodeContext)
        {
            return UnsignedBranchUtilities.Apply(operand, "<", ">=", decodeContext);
        }
    }
}
