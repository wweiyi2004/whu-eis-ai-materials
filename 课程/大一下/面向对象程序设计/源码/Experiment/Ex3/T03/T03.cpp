#include <iostream>
#include <string>
using namespace std;
class Date {
private:
    int year;
    int month;
    int day;

public:
    Date() : year(2000), month(1), day(1) {}
    Date(int y, int m, int d) : year(y), month(m), day(d) {}

    void SetYear(int y) { year = y; }
    void SetMonth(int m) { month = m; }
    void SetDay(int d) { day = d; }

    int GetYear() const { return year; }
    int GetMonth() const { return month; }
    int GetDay() const { return day; }
};

class employee {
protected:
    int id;
    string name;
    string gender;
    Date birthDate;
    string position;
    double salary;

public:
    employee() : id(0), name(""), gender(""), birthDate(), position(""), salary(0) {}
    employee(int id, const string& name, const string& gender, const Date& birthDate, const string& position, double salary): id(id), name(name), gender(gender), birthDate(birthDate), position(position), salary(salary) {} 

    void display() const {
        cout << "ID: " << id<< ", Name: " << name<< ", Gender: " << gender<< ", BirthDate: " << birthDate.GetYear() << "-" << birthDate.GetMonth() << "-" << birthDate.GetDay()<< ", Position: " << position<< ", Salary: " << salary << endl;
    }

    virtual double calculateSalary() = 0;
};


class manager : virtual public employee {
public:
    manager() {}
    manager(int id, const string& name, const string& gender, const Date& birthDate, const string& position, double salary)
        : employee(id, name, gender, birthDate, position, salary) {} 

    double calculateSalary() override {
        return 8000;
    }
};

class saleman : virtual public employee {
private:
    double salesAmount;
    string department;

public:
    saleman() : salesAmount(0), department("") {}
    saleman(int id, const string& name, const string& gender, const Date& birthDate, const string& position, double salary, double salesAmount, const string& department): employee(id, name, gender, birthDate, position, salary), salesAmount(salesAmount), department(department) {}

    double calculateSalary() override {
        return salesAmount * 0.04; 
    }
};

class salesmanager : public manager, public saleman {
private:
    double departmentSalesTotal;

public:
    salesmanager() : departmentSalesTotal(0) {}

    salesmanager(int id, const string& name, const string& gender, const Date& birthDate, const string& position, double salary, double salesAmount, const string& department, double departmentSalesTotal): employee(id, name, gender, birthDate, position, salary), saleman(id, name, gender, birthDate, position, salary, salesAmount, department), manager(id, name, gender, birthDate, position, salary), departmentSalesTotal(departmentSalesTotal) {} // 带参数的构造函数

    double calculateSalary() override {
        return 5000 + departmentSalesTotal * 0.005;
    }
};
class technician : public employee {
private:
    int workingHours;

public:
    technician() : workingHours(0) {}
    technician(int id, const string& name, const string& gender, const Date& birthDate, const string& position, double salary, int workingHours): employee(id, name, gender, birthDate, position, salary), workingHours(workingHours) {}

    double calculateSalary() override {
        return workingHours * 25;
    }
};



int main() {
    employee* employees[4];

    employees[0] = new manager(1, "张三", "男", Date(1980, 1, 1), "总经理", 0);
    employees[1] = new technician(2, "李四", "男", Date(1990, 2, 2), "技术人员", 0, 160);
    employees[2] = new saleman(3, "王五", "女", Date(1985, 3, 3), "推销员", 0, 100000, "销售部"); 
    employees[3] = new salesmanager(4, "赵六", "女", Date(1992, 4, 4), "销售经理", 0, 50000, "销售部", 2000000);

    for (const auto& employee : employees) {
        employee->display();
        cout << "Monthly Salary: " << employee->calculateSalary() << endl;
    }


    return 0;
}
