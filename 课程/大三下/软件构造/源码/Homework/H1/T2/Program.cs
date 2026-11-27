using System;
using System.Collections.Generic;

namespace PrimeNumbers
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.Write("请输入下限：");
            int lower = int.Parse(Console.ReadLine());
            Console.Write("请输入上限：");
            int upper = int.Parse(Console.ReadLine());

            List<int> primes = new List<int>();
            for (int num = lower; num <= upper; num++)
            {
                if (IsPrime(num))
                {
                    primes.Add(num);
                }
            }

            Console.WriteLine($"\n{lower} 到 {upper} 之间的素数：");
            for (int i = 0; i < primes.Count; i++)
            {
                Console.Write(primes[i] + "\t");
                if ((i + 1) % 10 == 0)
                {
                    Console.WriteLine();
                }
            }
            Console.ReadKey();
        }
        static bool IsPrime(int n)
        {
            if (n < 2) return false;
            for (int i = 2; i <= Math.Sqrt(n); i++)
            {
                if (n % i == 0) return false;
            }
            return true;
        }
    }
}