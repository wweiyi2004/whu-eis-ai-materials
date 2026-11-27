#pragma once
#include <iostream>
using namespace std;

class Robot {
private:
	int _ID;
	string _name;
	double _IQ;
public:
	Robot(){}
	Robot(int id, string n, double iq)
	{
		_ID = id;
		_name = n;
		_IQ = iq;
	}
	
	void show()
	{
		cout << _ID << " " << _name << " " << _IQ << endl;
	}
	friend bool cmp_ID(Robot a, Robot b);
	friend bool cmp_name(Robot a, Robot b);
	friend bool cmp_IQ(Robot a, Robot b);
};
bool cmp_ID(Robot a, Robot b)
{
	return a._ID < b._ID;
}
bool cmp_name(Robot a, Robot b)
{
	return a._name < b._name;
}
bool cmp_IQ(Robot a, Robot b)
{
	return a._IQ < b._IQ;
}