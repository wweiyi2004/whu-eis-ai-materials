using System;
using System.Reflection;
using System.Text;

namespace ReflectionDemo
{
    public class Person
    {
        public string Name;
        public int Age;
        public string Gender;

        public Person()
        {
            Name = "未命名";
            Age = 0;
            Gender = "未知";
        }

        public Person(string name)
        {
            Name = name;
            Age = 0;
            Gender = "未知";
        }

        public Person(string name, int age)
        {
            Name = name;
            Age = age;
            Gender = "未知";
        }

        public Person(string name, int age, string gender)
        {
            Name = name;
            Age = age;
            Gender = gender;
        }

        public override string ToString()
        {
            return "Person[姓名:" + Name + ", 年龄:" + Age + ", 性别:" + Gender + "]";
        }
    }

    class Program
    {
        static void Main(string[] args)
        {
            Console.OutputEncoding = Encoding.UTF8;

            Type type = typeof(Person);
            Console.WriteLine("类型名称：" + type.FullName);
            Console.WriteLine();

            Console.WriteLine("所有公共构造方法：");
            ConstructorInfo[] ctors = type.GetConstructors();
            for (int i = 0; i < ctors.Length; i++)
            {
                ParameterInfo[] parameters = ctors[i].GetParameters();
                string paramStr = "";
                for (int j = 0; j < parameters.Length; j++)
                {
                    if (j > 0) paramStr += ", ";
                    paramStr += parameters[j].ParameterType.Name + " " + parameters[j].Name;
                }
                Console.WriteLine("  [" + i + "] Person(" + paramStr + ")");
            }
            Console.WriteLine();

            ConstructorInfo ctor0 = type.GetConstructor(new Type[] { });
            Person p0 = (Person)ctor0.Invoke(null);
            Console.WriteLine("无参构造结果：" + p0);

            ConstructorInfo ctor1 = type.GetConstructor(new Type[] { typeof(string) });
            Person p1 = (Person)ctor1.Invoke(new object[] { "张三" });
            Console.WriteLine("单参构造结果：" + p1);

            ConstructorInfo ctor2 = type.GetConstructor(new Type[] { typeof(string), typeof(int) });
            Person p2 = (Person)ctor2.Invoke(new object[] { "李四", 25 });
            Console.WriteLine("双参构造结果：" + p2);

            ConstructorInfo ctor3 = type.GetConstructor(new Type[] { typeof(string), typeof(int), typeof(string) });
            Person p3 = (Person)ctor3.Invoke(new object[] { "王五", 30, "男" });
            Console.WriteLine("三参构造结果：" + p3);

            Person p4 = (Person)Activator.CreateInstance(type, "赵六", 28, "女");
            Console.WriteLine("Activator创建结果：" + p4);

            FieldInfo nameField = type.GetField("Name");
            nameField.SetValue(p4, "赵六（已修改）");
            Console.WriteLine("修改Name后：" + p4);

            Console.WriteLine("\n按回车键退出...");
            Console.ReadLine();
        }
    }
}
