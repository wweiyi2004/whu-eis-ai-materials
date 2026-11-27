public class AlarmClock
{
    public event EventHandler<int>? Tick;
    public event EventHandler? Alarm;

    private int currentTime;
    private int alarmTime;

    public AlarmClock(int alarmTime)
    {
        this.alarmTime = alarmTime;
        this.currentTime = 0;
    }

    public void Run()
    {
        while (currentTime <= alarmTime)
        {
            Thread.Sleep(100);
            currentTime++;

            Tick?.Invoke(this, currentTime);

            if (currentTime >= alarmTime)
            {
                Alarm?.Invoke(this, EventArgs.Empty);
                break;
            }
        }
    }
}

class Program
{
    static void Main(string[] args)
    {
        Console.WriteLine("===== 闹钟程序 =====");
        Console.Write("请输入闹钟倒计时（秒）: ");
        int seconds = int.Parse(Console.ReadLine()!);

        AlarmClock alarm = new AlarmClock(seconds);

        alarm.Tick += (sender, time) =>
        {
            Console.WriteLine($"  [嘀嗒] 第 {time} 秒...");
        };

        alarm.Alarm += (sender, e) =>
        {
            Console.WriteLine("\n  [响铃] 叮铃铃~叮铃铃~");
        };

        alarm.Run();

        Console.WriteLine("\n按回车键退出...");
        Console.ReadLine();
    }
}
