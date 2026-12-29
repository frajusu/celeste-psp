// Arrays as collection interfaces. IL converts a T[] to IEnumerable<T> (IList<T>,
// ICollection<T>, IReadOnlyList<T>, IReadOnlyCollection<T>, IEnumerable) without an
// instruction: the array is simply on the stack where the interface is expected. The IL2C
// runtime's arrays have no interface slots, so this pass inserts
// System.Runtime.CompilerServices.ArrayAdapter<T>.Wrap(array) (framework/bcl) right after the
// instruction that produced the array, wherever StackTypes shows it flows into an argument,
// field, local, parameter, return value or cast of such an interface type.
//
// Runs before monomorphization, on the game and on the libraries.

using System.Collections.Generic;
using System.Linq;
using Mono.Cecil;
using Mono.Cecil.Cil;
using Mono.Cecil.Rocks;

namespace Mgrt.Link
{
    internal sealed class ArrayInterfaces
    {
        private static readonly HashSet<string> GenericInterfaces = new HashSet<string>
        {
            "System.Collections.Generic.IEnumerable`1", "System.Collections.Generic.ICollection`1",
            "System.Collections.Generic.IList`1", "System.Collections.Generic.IReadOnlyCollection`1",
            "System.Collections.Generic.IReadOnlyList`1",
        };

        private readonly ModuleDefinition module;
        private readonly TypeDefinition adapter;
        private readonly TypeDefinition stringAdapter;
        private TypeReference adapterRef;
        private TypeReference stringAdapterRef;
        public int Wrapped { get; private set; }

        public ArrayInterfaces(ModuleDefinition module, IEnumerable<ModuleDefinition> libs)
        {
            this.module = module;
            adapter = libs.SelectMany(l => l.Types)
                .FirstOrDefault(t => t.FullName == "System.Runtime.CompilerServices.ArrayAdapter`1");
            stringAdapter = libs.SelectMany(l => l.Types)
                .FirstOrDefault(t => t.FullName == "System.Runtime.CompilerServices.StringAdapter");
        }

        public void Run()
        {
            if (adapter == null) return;
            foreach (var type in module.GetTypes().ToList())
                foreach (var m in type.Methods.Where(m => m.HasBody).ToList())
                    Rewrite(m);
        }

        // A string handed to IEnumerable<char> or IEnumerable (LINQ over a string). In .NET
        // string implements those interfaces; the runtime's string has no interface slots.
        private static bool WrapString(TypeReference slot, TypeReference expected)
        {
            if (slot == null || expected == null || slot.FullName != "System.String") return false;
            if (expected.FullName == "System.Collections.IEnumerable") return true;
            if (expected is GenericInstanceType git &&
                git.ElementType.FullName == "System.Collections.Generic.IEnumerable`1" &&
                git.GenericArguments[0].FullName == "System.Char") return true;
            return false;
        }

        // The element type to wrap with when `expected` is a collection interface an array of
        // `array`'s type converts to; null if no wrap is needed or possible.
        private static TypeReference WrapElement(TypeReference slot, TypeReference expected)
        {
            if (!(slot is ArrayType at) || !at.IsVector || expected == null) return null;
            if (expected.FullName == "System.Collections.IEnumerable") return at.ElementType;
            if (expected is GenericInstanceType git && GenericInterfaces.Contains(git.ElementType.FullName))
            {
                var arg = git.GenericArguments[0];
                if (arg.FullName == at.ElementType.FullName) return at.ElementType;
                // covariance (string[] as IEnumerable<object>): reference elements only
                if (!at.ElementType.IsValueType && !(at.ElementType is GenericParameter)) return arg;
                return at.ElementType;
            }
            return null;
        }

        private void Rewrite(MethodDefinition method)
        {
            var body = method.Body;
            body.SimplifyMacros();
            StackTypes types;
            try { types = new StackTypes(method); }
            catch (System.Exception) { body.OptimizeMacros(); return; }

            var wraps = new Dictionary<(Instruction, int), TypeReference>();
            var atConsumer = new List<(Instruction, TypeReference)>();
            // String wraps: same, but the element is null (StringAdapter.Wrap).
            var stringWraps = new HashSet<Instruction>();
            var stringAtConsumer = new HashSet<Instruction>();
            foreach (var ins in body.Instructions)
            {
                if (!types.Before.TryGetValue(ins, out var stack)) continue;
                foreach (var (depth, expected) in Expectations(method, ins))
                {
                    if (depth >= stack.Length) continue;
                    var slot = stack[stack.Length - 1 - depth];
                    var element = WrapElement(slot.Type, expected);
                    if (element == null)
                    {
                        if (!WrapString(slot.Type, expected) || stringAdapter == null) continue;
                        if (depth == 0) { stringAtConsumer.Add(ins); continue; }
                        if (slot.Producers.Count == 0)
                            throw new LinkException($"String passed as {expected.FullName} without a known source in {method.FullName}");
                        foreach (var p in slot.Producers) stringWraps.Add(p.producer);
                        continue;
                    }
                    // On top of the stack: wrap right before the consumer (any producer).
                    if (depth == 0) { atConsumer.Add((ins, element)); continue; }
                    if (slot.Producers.Count == 0)
                        throw new LinkException($"Array passed as {expected.FullName} without a known source in {method.FullName}");
                    foreach (var p in slot.Producers) wraps[p] = element;
                }
            }
            if (wraps.Count == 0 && atConsumer.Count == 0 && stringWraps.Count == 0 && stringAtConsumer.Count == 0) { body.OptimizeMacros(); return; }

            var il = body.GetILProcessor();
            foreach (var (consumer, element) in atConsumer)
            {
                // The consumer instruction becomes the wrap and a copy of it follows, so branches
                // and handler boundaries that point at the consumer now run the wrap first.
                var copy = il.Create(OpCodes.Nop);
                copy.OpCode = consumer.OpCode;
                copy.Operand = consumer.Operand;
                consumer.OpCode = OpCodes.Call;
                consumer.Operand = WrapMethod(element);
                il.InsertAfter(consumer, copy);
                Wrapped++;
            }
            foreach (var consumer in stringAtConsumer)
            {
                var copy = il.Create(OpCodes.Nop);
                copy.OpCode = consumer.OpCode;
                copy.Operand = consumer.Operand;
                consumer.OpCode = OpCodes.Call;
                consumer.Operand = StringWrapMethod();
                il.InsertAfter(consumer, copy);
                Wrapped++;
            }
            foreach (var ((producer, output), element) in wraps)
            {
                if (producer.OpCode.Code == Code.Dup && output == 0)
                    throw new LinkException($"Array duplicated and used as an interface below the copy in {method.FullName}");
                il.InsertAfter(producer, il.Create(OpCodes.Call, WrapMethod(element)));
                Wrapped++;
            }
            foreach (var producer in stringWraps)
            {
                if (producer.OpCode.Code == Code.Dup)
                    throw new LinkException($"String duplicated and used as an interface below the copy in {method.FullName}");
                il.InsertAfter(producer, il.Create(OpCodes.Call, StringWrapMethod()));
                Wrapped++;
            }
            body.OptimizeMacros();
        }

        private MethodReference StringWrapMethod()
        {
            if (stringAdapterRef == null) stringAdapterRef = module.ImportReference(stringAdapter);
            var wrap = new MethodReference("Wrap", stringAdapterRef, stringAdapterRef) { HasThis = false };
            wrap.Parameters.Add(new ParameterDefinition(module.TypeSystem.String));
            return wrap;
        }

        // (stack depth from the top, expected type) for the values an instruction consumes.
        private static IEnumerable<(int, TypeReference)> Expectations(MethodDefinition method, Instruction ins)
        {
            switch (ins.OpCode.Code)
            {
                case Code.Call:
                case Code.Callvirt:
                case Code.Newobj:
                {
                    var mr = (MethodReference)ins.Operand;
                    int n = mr.Parameters.Count;
                    for (int i = 0; i < n; i++)
                        yield return (n - 1 - i, StackTypes.ParameterType(mr, i));
                    if (mr.HasThis && ins.OpCode.Code != Code.Newobj)
                    {
                        var declaring = mr.DeclaringType;
                        TypeDefinition d = null;
                        try { d = declaring.Resolve(); } catch (AssemblyResolutionException) { }
                        if (d != null && d.IsInterface) yield return (n, declaring);
                    }
                    break;
                }
                case Code.Stfld: yield return (0, StackTypes.FieldType((FieldReference)ins.Operand)); break;
                case Code.Stsfld: yield return (0, StackTypes.FieldType((FieldReference)ins.Operand)); break;
                case Code.Stloc: yield return (0, ((VariableDefinition)ins.Operand).VariableType); break;
                case Code.Starg: yield return (0, ((ParameterDefinition)ins.Operand).ParameterType); break;
                case Code.Ret:
                    if (method.ReturnType.MetadataType != MetadataType.Void) yield return (0, method.ReturnType);
                    break;
                case Code.Castclass:
                case Code.Isinst:
                    yield return (0, (TypeReference)ins.Operand);
                    break;
                case Code.Stelem_Ref:
                case Code.Stelem_Any:
                    break;
            }
        }

        private MethodReference WrapMethod(TypeReference element)
        {
            if (adapterRef == null) adapterRef = module.ImportReference(adapter);
            var declaring = new GenericInstanceType(adapterRef);
            declaring.GenericArguments.Add(element);
            var open = adapterRef.GenericParameters[0];
            var openSelf = new GenericInstanceType(adapterRef);
            openSelf.GenericArguments.Add(open);
            var wrap = new MethodReference("Wrap", openSelf, declaring) { HasThis = false };
            wrap.Parameters.Add(new ParameterDefinition(new ArrayType(open)));
            return wrap;
        }
    }
}
