using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using System.Xml.Serialization;

namespace OrderManagement
{
    public class Customer
    {
        public string Id;
        public string Name;
        public string Phone;

        public Customer() { }

        public Customer(string id, string name, string phone)
        {
            Id = id;
            Name = name;
            Phone = phone;
        }

        public override bool Equals(object obj)
        {
            if (obj == null || !(obj is Customer)) return false;
            Customer other = (Customer)obj;
            return Id == other.Id;
        }

        public override int GetHashCode()
        {
            return Id.GetHashCode();
        }

        public override string ToString()
        {
            return "客户[编号:" + Id + ", 姓名:" + Name + ", 电话:" + Phone + "]";
        }
    }

    public class Goods
    {
        public string Id;
        public string Name;
        public decimal UnitPrice;

        public Goods() { }

        public Goods(string id, string name, decimal unitPrice)
        {
            Id = id;
            Name = name;
            UnitPrice = unitPrice;
        }

        public override bool Equals(object obj)
        {
            if (obj == null || !(obj is Goods)) return false;
            Goods other = (Goods)obj;
            return Id == other.Id;
        }

        public override int GetHashCode()
        {
            return Id.GetHashCode();
        }

        public override string ToString()
        {
            return "商品[编号:" + Id + ", 名称:" + Name + ", 单价:" + UnitPrice + "元]";
        }
    }

    public class OrderDetails
    {
        public Goods Goods;
        public int Quantity;

        [XmlIgnore]
        public decimal SubTotal
        {
            get { return Goods.UnitPrice * Quantity; }
        }

        public OrderDetails() { }

        public OrderDetails(Goods goods, int quantity)
        {
            Goods = goods;
            Quantity = quantity;
        }

        public override bool Equals(object obj)
        {
            if (obj == null || !(obj is OrderDetails)) return false;
            OrderDetails other = (OrderDetails)obj;
            return Goods.Equals(other.Goods);
        }

        public override int GetHashCode()
        {
            return Goods.GetHashCode();
        }

        public override string ToString()
        {
            return "  明细[" + Goods + ", 数量:" + Quantity + ", 小计:" + SubTotal + "元]";
        }
    }

    public class Order
    {
        public string OrderNo;
        public Customer Customer;
        public DateTime CreateTime;
        public List<OrderDetails> Details;

        [XmlIgnore]
        public decimal TotalAmount
        {
            get
            {
                decimal total = 0;
                foreach (OrderDetails d in Details)
                    total += d.SubTotal;
                return total;
            }
        }

        public Order()
        {
            Details = new List<OrderDetails>();
        }

        public Order(string orderNo, Customer customer)
        {
            OrderNo = orderNo;
            Customer = customer;
            CreateTime = DateTime.Now;
            Details = new List<OrderDetails>();
        }

        public void AddDetail(OrderDetails detail)
        {
            if (Details.Contains(detail))
                throw new Exception("订单 " + OrderNo + " 中已存在商品 " + detail.Goods.Name + "，不能重复添加");
            Details.Add(detail);
        }

        public void RemoveDetail(OrderDetails detail)
        {
            if (!Details.Remove(detail))
                throw new Exception("待删除的订单明细不存在");
        }

        public override bool Equals(object obj)
        {
            if (obj == null || !(obj is Order)) return false;
            Order other = (Order)obj;
            return OrderNo == other.OrderNo;
        }

        public override int GetHashCode()
        {
            return OrderNo.GetHashCode();
        }

        public override string ToString()
        {
            string result = "订单[订单号:" + OrderNo + ", 时间:" + CreateTime.ToString("yyyy-MM-dd HH:mm:ss") + ", 总金额:" + TotalAmount + "元]\n";
            result += "  " + Customer + "\n";
            foreach (OrderDetails d in Details)
                result += d.ToString() + "\n";
            return result.TrimEnd();
        }
    }

    public class OrderService
    {
        public List<Order> Orders = new List<Order>();

        public void AddOrder(Order order)
        {
            if (Orders.Contains(order))
                throw new Exception("订单号 " + order.OrderNo + " 已存在，不能重复添加");
            Orders.Add(order);
        }

        public void RemoveOrder(string orderNo)
        {
            Order target = null;
            foreach (Order o in Orders)
            {
                if (o.OrderNo == orderNo)
                {
                    target = o;
                    break;
                }
            }
            if (target == null)
                throw new Exception("删除失败：不存在订单号为 " + orderNo + " 的订单");
            Orders.Remove(target);
        }

        public void UpdateOrder(string orderNo, Order newOrder)
        {
            for (int i = 0; i < Orders.Count; i++)
            {
                if (Orders[i].OrderNo == orderNo)
                {
                    Orders[i] = newOrder;
                    return;
                }
            }
            throw new Exception("修改失败：不存在订单号为 " + orderNo + " 的订单");
        }

        public List<Order> QueryByOrderNo(string orderNo)
        {
            var result = from o in Orders
                         where o.OrderNo.Contains(orderNo)
                         orderby o.TotalAmount descending
                         select o;
            return result.ToList();
        }

        public List<Order> QueryByGoodsName(string goodsName)
        {
            var result = from o in Orders
                         where o.Details.Any(d => d.Goods.Name.Contains(goodsName))
                         orderby o.TotalAmount descending
                         select o;
            return result.ToList();
        }

        public List<Order> QueryByCustomer(string customerName)
        {
            var result = from o in Orders
                         where o.Customer.Name.Contains(customerName)
                         orderby o.TotalAmount descending
                         select o;
            return result.ToList();
        }

        public List<Order> QueryByAmountRange(decimal min, decimal max)
        {
            var result = from o in Orders
                         where o.TotalAmount >= min && o.TotalAmount <= max
                         orderby o.TotalAmount descending
                         select o;
            return result.ToList();
        }

        public void Sort()
        {
            Orders.Sort((a, b) => string.Compare(a.OrderNo, b.OrderNo));
        }

        public void Sort(Comparison<Order> comparison)
        {
            Orders.Sort(comparison);
        }

        public void Export(string filePath)
        {
            if (string.IsNullOrEmpty(filePath))
                throw new ArgumentException("filePath 不能为空");

            string dir = Path.GetDirectoryName(filePath);
            if (!string.IsNullOrEmpty(dir) && !Directory.Exists(dir))
                Directory.CreateDirectory(dir);

            XmlSerializer xs = new XmlSerializer(typeof(List<Order>));
            using (FileStream fs = new FileStream(filePath, FileMode.Create, FileAccess.Write))
            {
                xs.Serialize(fs, Orders);
            }
        }

        public void Import(string filePath)
        {
            if (string.IsNullOrEmpty(filePath))
                throw new ArgumentException("filePath 不能为空");
            if (!File.Exists(filePath))
                throw new FileNotFoundException("找不到要导入的 XML 文件：" + filePath);

            XmlSerializer xs = new XmlSerializer(typeof(List<Order>));
            using (FileStream fs = new FileStream(filePath, FileMode.Open, FileAccess.Read))
            {
                Orders = (List<Order>)xs.Deserialize(fs);
                if (Orders == null) Orders = new List<Order>();
            }
        }
    }

    class Program
    {
        static void Main(string[] args)
        {
            Console.OutputEncoding = Encoding.UTF8;

            OrderService service = new OrderService();

            Customer c1 = new Customer("C001", "张三", "[已脱敏]");
            Customer c2 = new Customer("C002", "李四", "[已脱敏]");
            Customer c3 = new Customer("C003", "王五", "[已脱敏]");

            Goods g1 = new Goods("G001", "笔记本电脑", 6500);
            Goods g2 = new Goods("G002", "无线鼠标", 120);
            Goods g3 = new Goods("G003", "机械键盘", 450);
            Goods g4 = new Goods("G004", "显示器", 1800);

            Order o1 = new Order("O20260001", c1);
            o1.AddDetail(new OrderDetails(g1, 1));
            o1.AddDetail(new OrderDetails(g2, 2));
            service.AddOrder(o1);

            Order o2 = new Order("O20260002", c2);
            o2.AddDetail(new OrderDetails(g3, 3));
            o2.AddDetail(new OrderDetails(g4, 1));
            service.AddOrder(o2);

            Order o3 = new Order("O20260003", c3);
            o3.AddDetail(new OrderDetails(g1, 2));
            o3.AddDetail(new OrderDetails(g4, 2));
            service.AddOrder(o3);

            Order o4 = new Order("O20260004", c1);
            o4.AddDetail(new OrderDetails(g2, 5));
            service.AddOrder(o4);

            Console.WriteLine("===== 1. 所有订单 =====");
            PrintOrders(service.Orders);

            Console.WriteLine("===== 2. 测试重复添加订单 =====");
            try
            {
                service.AddOrder(new Order("O20260001", c1));
            }
            catch (Exception ex)
            {
                Console.WriteLine("异常：" + ex.Message);
            }

            Console.WriteLine("===== 3. 测试订单明细重复 =====");
            try
            {
                Order bad = new Order("O20260099", c1);
                bad.AddDetail(new OrderDetails(g1, 1));
                bad.AddDetail(new OrderDetails(g1, 2));
            }
            catch (Exception ex)
            {
                Console.WriteLine("异常：" + ex.Message);
            }

            Console.WriteLine("===== 4. 按客户姓名查询【张三】 =====");
            PrintOrders(service.QueryByCustomer("张三"));

            Console.WriteLine("===== 5. 按商品名称查询【显示器】 =====");
            PrintOrders(service.QueryByGoodsName("显示器"));

            Console.WriteLine("===== 6. 按订单号查询【O202600】 =====");
            PrintOrders(service.QueryByOrderNo("O202600"));

            Console.WriteLine("===== 7. 按金额范围查询 1000~10000 =====");
            PrintOrders(service.QueryByAmountRange(1000, 10000));

            Console.WriteLine("===== 8. 修改订单 O20260004 =====");
            Order newO4 = new Order("O20260004", c1);
            newO4.AddDetail(new OrderDetails(g3, 2));
            newO4.AddDetail(new OrderDetails(g2, 1));
            service.UpdateOrder("O20260004", newO4);
            PrintOrders(service.Orders);

            Console.WriteLine("===== 9. 修改不存在的订单 =====");
            try
            {
                service.UpdateOrder("O99999999", new Order("O99999999", c1));
            }
            catch (Exception ex)
            {
                Console.WriteLine("异常：" + ex.Message);
            }

            Console.WriteLine("===== 10. 删除订单 O20260002 =====");
            service.RemoveOrder("O20260002");
            PrintOrders(service.Orders);

            Console.WriteLine("===== 11. 删除不存在的订单 =====");
            try
            {
                service.RemoveOrder("O88888888");
            }
            catch (Exception ex)
            {
                Console.WriteLine("异常：" + ex.Message);
            }

            Console.WriteLine("===== 12. 默认按订单号排序 =====");
            service.Sort();
            PrintOrders(service.Orders);

            Console.WriteLine("===== 13. Lambda排序：按总金额降序 =====");
            service.Sort((a, b) => b.TotalAmount.CompareTo(a.TotalAmount));
            PrintOrders(service.Orders);

            Console.WriteLine("===== 14. Lambda排序：按客户姓名升序 =====");
            service.Sort((a, b) => string.Compare(a.Customer.Name, b.Customer.Name));
            PrintOrders(service.Orders);

            Console.WriteLine("===== 15. 导出订单到 XML 文件 =====");
            string xmlPath = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "orders.xml");
            service.Export(xmlPath);
            Console.WriteLine("已导出到：" + xmlPath);
            Console.WriteLine("文件大小：" + new FileInfo(xmlPath).Length + " 字节");
            Console.WriteLine();

            Console.WriteLine("===== 16. 从 XML 文件导入订单 =====");
            OrderService loaded = new OrderService();
            loaded.Import(xmlPath);
            Console.WriteLine("导入订单数量：" + loaded.Orders.Count);
            PrintOrders(loaded.Orders);

            Console.WriteLine("按回车键退出...");
            Console.ReadLine();
        }

        static void PrintOrders(List<Order> orders)
        {
            if (orders.Count == 0)
            {
                Console.WriteLine("（无结果）");
            }
            else
            {
                foreach (Order o in orders)
                    Console.WriteLine(o);
            }
            Console.WriteLine();
        }
    }
}
