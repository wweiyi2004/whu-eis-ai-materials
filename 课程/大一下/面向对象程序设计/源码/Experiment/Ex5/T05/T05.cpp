#include <iostream>
#include <algorithm>

using namespace std;

class Package {
protected:
	string name;
	string address;
	string city;
	string state;
	string zipcode;
	double Weight;
	double cost;
public:
	Package(string n, string a, string ci, string s, string z, double w, double co)
	{
		name = n;
		address = a;
		city = ci;
		state = s;
		zipcode = z;
		Weight = w;
		cost = co;
	}
	virtual void calculateCost() {};
};

class Twodaypackage :public Package {
protected:
	double hand;
public:
	Twodaypackage(string n, string a, string ci, string s, string z, double w, double co, double h):Package(n,a,ci,s,z,w,co)
	{
		hand = h;
	}
	virtual void calculateCost() {
		cout << "Package Message:" << endl;
		cout << "name:" << name << endl;
		cout << "address:" << address << endl;
		cout << "city:" << city << endl;
		cout << "state:" << state << endl;
		cout << "weight:" << Weight << endl;
		
		cout << "total cost:" << Weight * cost + hand << endl;
	}
};


class Overnightpackage :public Package {
protected:
	double more;
public:
	Overnightpackage(string n, string a, string ci, string s, string z, double w, double co, double m):Package(n, a, ci, s, z, w, co)
	{
		more = m;
	}
	virtual void calculateCost() {
		cout << "Package Message:" << endl;
		cout << "name:" << name << endl;
		cout << "address:" << address << endl;
		cout << "city:" << city << endl;
		cout << "state:" << state << endl;
		cout << "weight:" << Weight << endl;

		cout << "total cost:" << Weight * (cost + more) << endl;
	}
};

int main()
{
	Package* packages[4];

	
	packages[0] = new Twodaypackage("John Doe", "123 Elm St", "Anytown", "CA", "12345", 10.0, 1.50, 5.00);
	packages[1] = new Twodaypackage("Jane Smith", "456 Oak St", "Othertown", "NY", "67890", 5.0, 1.50, 5.00);


	packages[2] = new Overnightpackage("Alice", "789 Maple St", "Somewhere", "TX", "54321", 2.0, 2.00, 10.00);
	packages[3] = new Overnightpackage("Bob", "101 Pine St", "Nowhere", "FL", "98765", 3.0, 2.00, 10.00);


	for (int i = 0; i < 4; ++i) {
		packages[i]->calculateCost();
		cout << endl; 
	}


	for (int i = 0; i < 4; ++i) {
		delete packages[i];
	}

	return 0;
}