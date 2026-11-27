class Program
{
    static void Main(string[] args)
    {
        Console.WriteLine("请输入数组元素（用空格分隔）：");
        string? input = Console.ReadLine();
        if (string.IsNullOrWhiteSpace(input))
        {
            Console.WriteLine("输入不能为空！");
            return;
        }

        string[] parts = input.Split(' ', StringSplitOptions.RemoveEmptyEntries);
        int[] numbers = new int[parts.Length];
        for (int i = 0; i < parts.Length; i++)
        {
            if (!int.TryParse(parts[i], out numbers[i]))
            {
                Console.WriteLine($"\"{parts[i]}\" 不是有效的整数！");
                return;
            }
        }

        int max = numbers[0], min = numbers[0], sum = 0;
        foreach (int num in numbers)
        {
            if (num > max) max = num;
            if (num < min) min = num;
            sum += num;
        }
        double average = (double)sum / numbers.Length;

        Console.WriteLine($"\n数组: [{string.Join(", ", numbers)}]");
        Console.WriteLine($"最大值: {max}");
        Console.WriteLine($"最小值: {min}");
        Console.WriteLine($"平均值: {average:F2}");
        Console.WriteLine($"总和: {sum}");

        Console.WriteLine("\n按回车键退出...");
        Console.ReadLine();
    }
}
