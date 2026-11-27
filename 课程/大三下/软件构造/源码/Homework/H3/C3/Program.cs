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

public interface IShapeFactory
{
    Shape CreateShape();
}

public class RectangleFactory : IShapeFactory
{
    private static Random random = new Random();
    public Shape CreateShape()
    {
        return new Rectangle(random.Next(1, 10), random.Next(1, 10));
    }
}

public class SquareFactory : IShapeFactory
{
    private static Random random = new Random();
    public Shape CreateShape()
    {
        return new Square(random.Next(1, 10));
    }
}

public class TriangleFactory : IShapeFactory
{
    private static Random random = new Random();
    public Shape CreateShape()
    {
        double a = random.Next(2, 10);
        double b = random.Next(2, 10);
        double c = random.Next(2, 10);
        while (a + b <= c || a + c <= b || b + c <= a)
        {
            c = random.Next(1, (int)(a + b));
        }
        return new Triangle(a, b, c);
    }
}

public class ShapeFactory
{
    private static Random random = new Random();
    private static IShapeFactory[] factories = new IShapeFactory[]
    {
        new RectangleFactory(),
        new SquareFactory(),
        new TriangleFactory()
    };

    public static Shape CreateRandomShape()
    {
        int index = random.Next(0, factories.Length);
        return factories[index].CreateShape();
    }
}

class Program
{
    static void Main(string[] args)
    {
        const int count = 10;

        Shape[] shapes = new Shape[count];
        for (int i = 0; i < count; i++)
        {
            shapes[i] = ShapeFactory.CreateRandomShape();
        }

        double totalArea = 0;
        foreach (var shape in shapes)
        {
            Console.WriteLine($"{shape.ShapeName}: 面积 = {shape.Area:F2}");
            totalArea += shape.Area;
        }
        Console.WriteLine($"\n{count}个形状的面积之和: {totalArea:F2}");

        Console.WriteLine("\n按回车键退出...");
        Console.ReadLine();
    }
}
