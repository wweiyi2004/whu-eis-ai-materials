#include <iostream>
#include <algorithm>

using namespace std;

class Employee {
public:
	virtual void calculate() = 0;
};


class boss :public Employee {
protected:
	double weekly;
public:
	boss(double w) :weekly(w) {};
	virtual void calculate() {
		cout << "boss每个月的工资为:" << weekly * 4 << endl;
	}
};

class salesman :public Employee {
protected:
	double base, sale;
public:
	salesman(double b, double s) :base(b), sale(s) {};
	virtual void calculate() {
		cout << "salesman每个月工资为:" << base + sale << endl;
	}
};

class hourlyworker :public Employee {
protected:
	double hour, more;
public:
	hourlyworker(double h, double m) :hour(h), more(m) {};
	virtual void calculate() {
		cout << "hourlyworker每个月工资为:" << hour * 8 * 22 + more << endl;
	}
};



int main()
{
	Employee* employees[3];


	employees[0] = new boss(2000.0);
	employees[1] = new salesman(1500.0, 5000.0);
	employees[2] = new hourlyworker(20.0, 45); 

	
	for (int i = 0; i < 3; ++i) {
		employees[i]->calculate();
	}

	
	for (int i = 0; i < 3; ++i) {
		delete employees[i];
	}

	return 0;
}

