public class GenericList<T>
{
    private class Node
    {
        public T Data { get; set; }
        public Node? Next { get; set; }

        public Node(T data)
        {
            Data = data;
            Next = null;
        }
    }

    private Node? head;
    private Node? tail;
    private int count;

    public GenericList()
    {
        head = null;
        tail = null;
        count = 0;
    }

    public void Add(T item)
    {
        Node newNode = new Node(item);
        if (tail == null)
        {
            head = tail = newNode;
        }
        else
        {
            tail.Next = newNode;
            tail = newNode;
        }
        count++;
    }

    public int GetLength()
    {
        return count;
    }

    public void ForEach(Action<T> action)
    {
        Node? current = head;
        while (current != null)
        {
            action(current.Data);
            current = current.Next;
        }
    }
}

class Program
{
    static void Main(string[] args)
    {
        Console.WriteLine("===== 泛型链表操作 =====");
        Console.WriteLine("请输入整数（用空格分隔）: ");
        string? input = Console.ReadLine();

        string[] parts = input!.Split(' ', StringSplitOptions.RemoveEmptyEntries);
        GenericList<int> list = new GenericList<int>();
        for (int i = 0; i < parts.Length; i++)
        {
            list.Add(int.Parse(parts[i]));
        }

        Console.WriteLine($"\n链表长度: {list.GetLength()}");
        Console.WriteLine("\n链表元素:");
        list.ForEach(n => Console.WriteLine($"  {n}"));

        int max = int.MinValue, min = int.MaxValue, sum = 0;
        list.ForEach(n =>
        {
            if (n > max) max = n;
            if (n < min) min = n;
            sum += n;
        });

        Console.WriteLine($"\n最大值: {max}");
        Console.WriteLine($"最小值: {min}");
        Console.WriteLine($"总和: {sum}");

        Console.WriteLine("\n按回车键退出...");
        Console.ReadLine();
    }
}
