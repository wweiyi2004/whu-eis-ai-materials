using System;
using System.Linq;
using System.Text;

namespace RandomNumbers
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.OutputEncoding = Encoding.UTF8;

            Random random = new Random();
            int[] numbers = new int[100];
            for (int i = 0; i < 100; i++)
            {
                numbers[i] = random.Next(0, 1001);
            }

            Console.WriteLine("原始随机数（100个）：");
            for (int i = 0; i < numbers.Length; i++)
            {
                Console.Write("{0,5}", numbers[i]);
                if ((i + 1) % 10 == 0) Console.WriteLine();
            }

            var sorted = (from n in numbers orderby n descending select n).ToArray();

            Console.WriteLine("\n从大到小排序后：");
            for (int i = 0; i < sorted.Length; i++)
            {
                Console.Write("{0,5}", sorted[i]);
                if ((i + 1) % 10 == 0) Console.WriteLine();
            }

            int sum = numbers.Sum();
            double avg = numbers.Average();

            Console.WriteLine("\n总和 = " + sum);
            Console.WriteLine("平均数 = " + avg.ToString("F2"));

            Console.WriteLine("按回车键退出...");
            Console.ReadLine();
        }
    }
}
