public abstract class Shape
{
    public abstract double Area { get; }
    public abstract bool IsValid { get; }
    public abstract string ShapeName { get; }
}

public class Rectangle : Shape
{
    public double Width { get; set; }
    public double Height { get; set; }

    public Rectangle(double width, double height)
    {
        Width = width;
        Height = height;
    }

    public override double Area => Width * Height;
    public override bool IsValid => Width > 0 && Height > 0;
    public override string ShapeName => "长方形";
}

public class Square : Shape
{
    public double Side { get; set; }

    public Square(double side)
    {
        Side = side;
    }

    public override double Area => Side * Side;
    public override bool IsValid => Side > 0;
    public override string ShapeName => "正方形";
}

public class Triangle : Shape
{
    public double SideA { get; set; }
    public double SideB { get; set; }
    public double SideC { get; set; }

    public Triangle(double sideA, double sideB, double sideC)
    {
        SideA = sideA;
        SideB = sideB;
        SideC = sideC;
    }

    public override double Area
    {
        get
        {
            if (!IsValid) return 0;
            double s = (SideA + SideB + SideC) / 2;
            return Math.Sqrt(s * (s - SideA) * (s - SideB) * (s - SideC));
        }
    }

    public override bool IsValid => SideA > 0 && SideB > 0 && SideC > 0
                                   && SideA + SideB > SideC
                                   && SideA + SideC > SideB
                                   && SideB + SideC > SideA;
    public override string ShapeName => "三角形";
}

class Program
{
    static void Main(string[] args)
    {
        while (true)
        {
            Console.WriteLine("\n===== 形状计算 =====");
            Console.WriteLine("1. 长方形");
            Console.WriteLine("2. 正方形");
            Console.WriteLine("3. 三角形");
            Console.WriteLine("0. 退出");
            Console.Write("请选择: ");

            string? choice = Console.ReadLine();
            if (choice == "0") break;
            if (choice == "1")
            {
                Console.Write("请输入宽度: ");
                double w = double.Parse(Console.ReadLine()!);
                Console.Write("请输入高度: ");
                double h = double.Parse(Console.ReadLine()!);
                Rectangle rect = new Rectangle(w, h);
                Console.WriteLine($"面积: {rect.Area:F2}");
                Console.WriteLine($"是否合法: {(rect.IsValid ? "是" : "否")}");
            }
            else if (choice == "2")
            {
                Console.Write("请输入边长: ");
                double s = double.Parse(Console.ReadLine()!);
                Square square = new Square(s);
                Console.WriteLine($"面积: {square.Area:F2}");
                Console.WriteLine($"是否合法: {(square.IsValid ? "是" : "否")}");
            }
            else if (choice == "3")
            {
                Console.Write("请输入边A: ");
                double a = double.Parse(Console.ReadLine()!);
                Console.Write("请输入边B: ");
                double b = double.Parse(Console.ReadLine()!);
                Console.Write("请输入边C: ");
                double c = double.Parse(Console.ReadLine()!);
                Triangle tri = new Triangle(a, b, c);
                Console.WriteLine($"面积: {tri.Area:F2}");
                Console.WriteLine($"是否合法: {(tri.IsValid ? "是" : "否")}");
            }
        }

        Console.WriteLine("\n按回车键退出...");
        Console.ReadLine();
    }
}
