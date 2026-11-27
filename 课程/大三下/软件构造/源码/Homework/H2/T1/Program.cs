using System;

class TypeInfoPrinter
{
    static void Main()
    {
        Console.WriteLine("{0,-12} {1,8} {2,35} {3,35}",
            "类型", "字节数", "最小值", "最大值");

        Console.WriteLine(new string('-', 93));

        PrintTypeInfo("sbyte", sizeof(sbyte), sbyte.MinValue, sbyte.MaxValue);
        PrintTypeInfo("byte", sizeof(byte), byte.MinValue, byte.MaxValue);
        PrintTypeInfo("short", sizeof(short), short.MinValue, short.MaxValue);
        PrintTypeInfo("ushort", sizeof(ushort), ushort.MinValue, ushort.MaxValue);
        PrintTypeInfo("int", sizeof(int), int.MinValue, int.MaxValue);
        PrintTypeInfo("uint", sizeof(uint), uint.MinValue, uint.MaxValue);
        PrintTypeInfo("long", sizeof(long), long.MinValue, long.MaxValue);
        PrintTypeInfo("ulong", sizeof(ulong), ulong.MinValue, ulong.MaxValue);
        PrintTypeInfo("float", sizeof(float), float.MinValue, float.MaxValue);
        PrintTypeInfo("double", sizeof(double), double.MinValue, double.MaxValue);
        PrintTypeInfo("decimal", sizeof(decimal), decimal.MinValue, decimal.MaxValue);
    }

    static void PrintTypeInfo(string typeName, int byteCount, object minValue, object maxValue)
    {
        Console.WriteLine("{0,-12} {1,8} {2,35} {3,35}",
            typeName, byteCount, minValue, maxValue);
    }
}