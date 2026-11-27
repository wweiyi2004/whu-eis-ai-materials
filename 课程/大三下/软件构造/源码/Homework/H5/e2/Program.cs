using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using OrderManagement;

namespace OrderManagementTests
{
    class Program
    {
        static int Passed = 0;
        static int Failed = 0;
        static List<string> Failures = new List<string>();

        static void Main()
        {
            Console.OutputEncoding = Encoding.UTF8;
            Console.WriteLine("============================================");
            Console.WriteLine("  e1 OrderService 单元测试");
            Console.WriteLine("============================================\n");

            // AddOrder
            Run("AddOrder_正常添加_订单加入列表", Test_AddOrder_Success);
            Run("AddOrder_订单号重复_抛出异常", Test_AddOrder_Duplicate);

            // RemoveOrder
            Run("RemoveOrder_存在的订单_成功删除", Test_RemoveOrder_Success);
            Run("RemoveOrder_不存在的订单_抛出异常", Test_RemoveOrder_NotFound);

            // UpdateOrder
            Run("UpdateOrder_存在的订单_成功替换", Test_UpdateOrder_Success);
            Run("UpdateOrder_不存在的订单_抛出异常", Test_UpdateOrder_NotFound);

            // QueryByOrderNo
            Run("QueryByOrderNo_模糊匹配_按金额降序", Test_QueryByOrderNo);
            Run("QueryByOrderNo_无匹配_返回空列表", Test_QueryByOrderNo_Empty);

            // QueryByGoodsName
            Run("QueryByGoodsName_命中商品_返回相应订单", Test_QueryByGoodsName);

            // QueryByCustomer
            Run("QueryByCustomer_按客户姓名_返回相应订单", Test_QueryByCustomer);

            // QueryByAmountRange
            Run("QueryByAmountRange_范围过滤_只返回区间内", Test_QueryByAmountRange);

            // Sort
            Run("Sort_无参_按订单号升序", Test_Sort_Default);
            Run("Sort_Lambda_按总金额降序", Test_Sort_LambdaByAmount);

            // Order/OrderDetails 内部公开方法
            Run("Order_AddDetail_明细重复_抛出异常", Test_Order_AddDetail_Duplicate);
            Run("Order_RemoveDetail_不存在_抛出异常", Test_Order_RemoveDetail_NotFound);
            Run("Order_TotalAmount_等于明细小计之和", Test_Order_TotalAmount);

            // Export / Import
            Run("Export_生成的XML文件存在且非空", Test_Export_File);
            Run("Import_导出后再导入_数据保持一致", Test_ExportImport_RoundTrip);
            Run("Import_文件不存在_抛出异常", Test_Import_FileNotFound);

            Console.WriteLine();
            Console.WriteLine("============================================");
            Console.WriteLine("  测试结果汇总");
            Console.WriteLine("============================================");
            Console.WriteLine("  通过: " + Passed);
            Console.WriteLine("  失败: " + Failed);
            if (Failed > 0)
            {
                Console.WriteLine("\n失败详情：");
                foreach (string f in Failures) Console.WriteLine("  - " + f);
            }
            Console.WriteLine();
            Console.WriteLine(Failed == 0 ? "全部测试通过！" : "存在失败测试，请检查。");
            Console.WriteLine("按回车键退出...");
            Console.ReadLine();
        }

        // ---------- 测试基础设施 ----------
        static void Run(string name, Action testCase)
        {
            try
            {
                testCase();
                Passed++;
                Console.WriteLine("[PASS] " + name);
            }
            catch (Exception ex)
            {
                Failed++;
                Failures.Add(name + " -> " + ex.Message);
                Console.WriteLine("[FAIL] " + name + "\n        " + ex.Message);
            }
        }

        static void AssertEquals(object expected, object actual, string label)
        {
            if (!object.Equals(expected, actual))
                throw new Exception("[" + label + "] 期望 <" + expected + ">, 实际 <" + actual + ">");
        }

        static void AssertTrue(bool cond, string label)
        {
            if (!cond) throw new Exception("[" + label + "] 期望为 true");
        }

        static void AssertThrows<TException>(Action action, string label) where TException : Exception
        {
            try { action(); }
            catch (TException) { return; }
            catch (Exception ex)
            {
                throw new Exception("[" + label + "] 期望抛出 " + typeof(TException).Name +
                                    "，实际抛出 " + ex.GetType().Name + ": " + ex.Message);
            }
            throw new Exception("[" + label + "] 期望抛出异常但没有抛出");
        }

        // ---------- 数据准备 ----------
        static OrderService BuildService()
        {
            OrderService s = new OrderService();

            Customer c1 = new Customer("C001", "张三", "[已脱敏]");
            Customer c2 = new Customer("C002", "李四", "[已脱敏]");
            Customer c3 = new Customer("C003", "王五", "[已脱敏]");

            Goods g1 = new Goods("G001", "笔记本电脑", 6500m);
            Goods g2 = new Goods("G002", "无线鼠标", 120m);
            Goods g3 = new Goods("G003", "机械键盘", 450m);
            Goods g4 = new Goods("G004", "显示器", 1800m);

            Order o1 = new Order("O001", c1);
            o1.AddDetail(new OrderDetails(g1, 1));   // 6500
            o1.AddDetail(new OrderDetails(g2, 2));   // 240   total = 6740
            s.AddOrder(o1);

            Order o2 = new Order("O002", c2);
            o2.AddDetail(new OrderDetails(g3, 3));   // 1350
            o2.AddDetail(new OrderDetails(g4, 1));   // 1800  total = 3150
            s.AddOrder(o2);

            Order o3 = new Order("O003", c3);
            o3.AddDetail(new OrderDetails(g1, 2));   // 13000
            o3.AddDetail(new OrderDetails(g4, 2));   // 3600  total = 16600
            s.AddOrder(o3);

            Order o4 = new Order("O004", c1);
            o4.AddDetail(new OrderDetails(g2, 5));   // 600
            s.AddOrder(o4);

            return s;
        }

        // ---------- 测试用例 ----------
        static void Test_AddOrder_Success()
        {
            OrderService s = new OrderService();
            Customer c = new Customer("C100", "测试客户", "138");
            Order o = new Order("O100", c);
            s.AddOrder(o);
            AssertEquals(1, s.Orders.Count, "订单数");
            AssertTrue(s.Orders.Contains(o), "包含新增订单");
        }

        static void Test_AddOrder_Duplicate()
        {
            OrderService s = new OrderService();
            Customer c = new Customer("C100", "测试客户", "138");
            s.AddOrder(new Order("O100", c));
            AssertThrows<Exception>(() => s.AddOrder(new Order("O100", c)), "重复添加");
        }

        static void Test_RemoveOrder_Success()
        {
            OrderService s = BuildService();
            int before = s.Orders.Count;
            s.RemoveOrder("O002");
            AssertEquals(before - 1, s.Orders.Count, "删除后订单数");
            AssertTrue(s.Orders.All(o => o.OrderNo != "O002"), "已不再包含 O002");
        }

        static void Test_RemoveOrder_NotFound()
        {
            OrderService s = BuildService();
            AssertThrows<Exception>(() => s.RemoveOrder("不存在的订单号"), "删除不存在的订单");
        }

        static void Test_UpdateOrder_Success()
        {
            OrderService s = BuildService();
            Customer c = new Customer("C001", "张三", "[已脱敏]");
            Order replaced = new Order("O001", c);
            replaced.AddDetail(new OrderDetails(new Goods("G099", "测试商品", 1m), 10));
            s.UpdateOrder("O001", replaced);

            Order found = s.Orders.First(o => o.OrderNo == "O001");
            AssertTrue(object.ReferenceEquals(found, replaced), "已替换为新对象");
            AssertEquals(10m, found.TotalAmount, "新订单金额");
        }

        static void Test_UpdateOrder_NotFound()
        {
            OrderService s = BuildService();
            AssertThrows<Exception>(
                () => s.UpdateOrder("XXXX", new Order("XXXX", new Customer("X", "X", "X"))),
                "修改不存在的订单");
        }

        static void Test_QueryByOrderNo()
        {
            OrderService s = BuildService();
            List<Order> r = s.QueryByOrderNo("O00");
            AssertEquals(4, r.Count, "匹配订单数");
            // 按金额降序
            for (int i = 1; i < r.Count; i++)
                AssertTrue(r[i - 1].TotalAmount >= r[i].TotalAmount, "金额降序");
        }

        static void Test_QueryByOrderNo_Empty()
        {
            OrderService s = BuildService();
            List<Order> r = s.QueryByOrderNo("不存在");
            AssertEquals(0, r.Count, "空结果");
        }

        static void Test_QueryByGoodsName()
        {
            OrderService s = BuildService();
            List<Order> r = s.QueryByGoodsName("显示器");
            AssertEquals(2, r.Count, "包含显示器的订单数");
            AssertTrue(r.All(o => o.Details.Any(d => d.Goods.Name.Contains("显示器"))), "确实含显示器");
        }

        static void Test_QueryByCustomer()
        {
            OrderService s = BuildService();
            List<Order> r = s.QueryByCustomer("张三");
            AssertEquals(2, r.Count, "张三的订单数");
            AssertTrue(r.All(o => o.Customer.Name == "张三"), "客户均为张三");
        }

        static void Test_QueryByAmountRange()
        {
            OrderService s = BuildService();
            List<Order> r = s.QueryByAmountRange(1000m, 7000m);
            // BuildService 中: O001=6740, O002=3150, O003=16600, O004=600
            AssertEquals(2, r.Count, "区间订单数");
            AssertTrue(r.All(o => o.TotalAmount >= 1000m && o.TotalAmount <= 7000m), "金额在区间内");
        }

        static void Test_Sort_Default()
        {
            OrderService s = BuildService();
            // 打乱
            s.Sort((a, b) => string.Compare(b.OrderNo, a.OrderNo));
            // 默认按订单号升序
            s.Sort();
            for (int i = 1; i < s.Orders.Count; i++)
                AssertTrue(string.Compare(s.Orders[i - 1].OrderNo, s.Orders[i].OrderNo) <= 0, "订单号升序");
        }

        static void Test_Sort_LambdaByAmount()
        {
            OrderService s = BuildService();
            s.Sort((a, b) => b.TotalAmount.CompareTo(a.TotalAmount));
            for (int i = 1; i < s.Orders.Count; i++)
                AssertTrue(s.Orders[i - 1].TotalAmount >= s.Orders[i].TotalAmount, "总金额降序");
        }

        static void Test_Order_AddDetail_Duplicate()
        {
            Order o = new Order("OX", new Customer("CX", "X", "X"));
            Goods g = new Goods("GX", "X", 1m);
            o.AddDetail(new OrderDetails(g, 1));
            AssertThrows<Exception>(() => o.AddDetail(new OrderDetails(g, 2)), "明细商品重复");
        }

        static void Test_Order_RemoveDetail_NotFound()
        {
            Order o = new Order("OX", new Customer("CX", "X", "X"));
            Goods g = new Goods("GX", "X", 1m);
            AssertThrows<Exception>(() => o.RemoveDetail(new OrderDetails(g, 1)), "删除不存在明细");
        }

        static void Test_Order_TotalAmount()
        {
            Order o = new Order("OX", new Customer("CX", "X", "X"));
            o.AddDetail(new OrderDetails(new Goods("G1", "A", 10m), 3));   // 30
            o.AddDetail(new OrderDetails(new Goods("G2", "B", 2.5m), 4));  // 10
            AssertEquals(40m, o.TotalAmount, "总金额");
        }

        static string MakeTempXmlPath()
        {
            return Path.Combine(Path.GetTempPath(),
                "e1_test_orders_" + Guid.NewGuid().ToString("N") + ".xml");
        }

        static void Test_Export_File()
        {
            OrderService s = BuildService();
            string path = MakeTempXmlPath();
            try
            {
                s.Export(path);
                AssertTrue(File.Exists(path), "文件存在");
                AssertTrue(new FileInfo(path).Length > 0, "文件非空");
            }
            finally
            {
                if (File.Exists(path)) File.Delete(path);
            }
        }

        static void Test_ExportImport_RoundTrip()
        {
            OrderService s1 = BuildService();
            string path = MakeTempXmlPath();
            try
            {
                s1.Export(path);

                OrderService s2 = new OrderService();
                s2.Import(path);

                AssertEquals(s1.Orders.Count, s2.Orders.Count, "订单数量");
                for (int i = 0; i < s1.Orders.Count; i++)
                {
                    Order a = s1.Orders[i];
                    Order b = s2.Orders[i];
                    AssertEquals(a.OrderNo, b.OrderNo, "订单号#" + i);
                    AssertEquals(a.TotalAmount, b.TotalAmount, "总金额#" + i);
                    AssertEquals(a.Customer.Id, b.Customer.Id, "客户ID#" + i);
                    AssertEquals(a.Customer.Name, b.Customer.Name, "客户姓名#" + i);
                    AssertEquals(a.Details.Count, b.Details.Count, "明细数#" + i);
                    for (int j = 0; j < a.Details.Count; j++)
                    {
                        AssertEquals(a.Details[j].Goods.Id, b.Details[j].Goods.Id, "商品ID#" + i + "-" + j);
                        AssertEquals(a.Details[j].Quantity, b.Details[j].Quantity, "数量#" + i + "-" + j);
                        AssertEquals(a.Details[j].SubTotal, b.Details[j].SubTotal, "小计#" + i + "-" + j);
                    }
                }
            }
            finally
            {
                if (File.Exists(path)) File.Delete(path);
            }
        }

        static void Test_Import_FileNotFound()
        {
            OrderService s = new OrderService();
            string path = Path.Combine(Path.GetTempPath(), "e1_definitely_not_exists_" + Guid.NewGuid().ToString("N") + ".xml");
            AssertThrows<FileNotFoundException>(() => s.Import(path), "导入不存在的文件");
        }
    }
}
