#include <iostream>

using namespace std;

class CTime {
private:
	int hour, minute, second;
public:
	CTime(int hhour = 0, int mminute = 0, int ssecond = 0) :hour(hhour), minute(mminute), second(ssecond) {

	};
	void set_time(int hhour, int mminute, int ssecond)
	{
		hour = hhour;
		minute = mminute;
		second = ssecond;
	}
	void show_time()
	{
		cout << "Time now is:" << endl;
		cout << hour << ":" << minute << ":" << second << endl;
	}
	void update_time()
	{
		second++;
		if (second == 60)
		{
			minute++; 
			second = 0;
		}
		if (minute == 60)
		{
			hour++; 
			minute = 0;
		}
		if (hour == 24) 
			hour = 0;
	}
};

int main()
{
	CTime t;
	int h, m, s;
	cin >> h >> m >> s;
	t.set_time(h, m, s);
	for (int i = 1; i <= 10; i++)
	{
		t.show_time();
		t.update_time();
	}
	return 0;
}