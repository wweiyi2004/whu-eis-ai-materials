#include <iostream>
#include <string>

class CTeacher {
private:
    std::string name;
    int id;
    double basicSalary;
    double bonus;
    double tax;
    double actualSalary;

public:
    // 构造函数1: 只初始化教师姓名和ID号
    CTeacher(const std::string& teacherName, int teacherId)
        : name(teacherName), id(teacherId), basicSalary(0), bonus(0), tax(0), actualSalary(0) {}

    // 构造函数2: 初始化教师姓名、ID号、基本工资、奖金和所得税
    CTeacher(const std::string& teacherName, int teacherId, double bSalary, double bns, double tx)
        : name(teacherName), id(teacherId), basicSalary(bSalary), bonus(bns), tax(tx) {
        calculateActualSalary();
    }

    // 输入基本工资、奖金和所得税的函数
    void inputSalaryDetails(double bSalary, double bns, double tx) {
        basicSalary = bSalary;
        bonus = bns;
        tax = tx;
    }

    // 计算实际发放数的函数
    void calculateActualSalary() {
        actualSalary = basicSalary + bonus - tax;
    }

    // 输出教师信息的函数
    void printTeacherInfo() const {
        std::cout << "Teacher Name: " << name << "\n"
            << "ID: " << id << "\n"
            << "Basic Salary: " << basicSalary << "\n"
            << "Bonus: " << bonus << "\n"
            << "Tax: " << tax << "\n"
            << "Actual Salary: " << actualSalary << "\n";
    }

    // Add() 函数1: 将其他教师的工资加到该教师
    void add(const CTeacher& otherTeacher) {
        basicSalary += otherTeacher.basicSalary;
        bonus += otherTeacher.bonus;
        tax += otherTeacher.tax;
        calculateActualSalary();
    }

    // Add() 函数2: 将一个数值加到该教师（如提高该教师的工资）
    void add(double increment) {
        basicSalary += increment;
        calculateActualSalary();
    }
};

int main() {
    // 声明一个教师对象并输入其工资
    CTeacher teacher1("John Doe", 1);
    teacher1.inputSalaryDetails(5000, 1000, 700);
    teacher1.calculateActualSalary();

    // 调用第二个构造函数声明一个教师对象
    CTeacher teacher2("Jane Smith", 2, 6000, 1200, 800);

    // 计算两个教师的实际发放数，并在屏幕输出
    std::cout << "Teacher 1 Info:\n";
    teacher1.printTeacherInfo();

    std::cout << "\nTeacher 2 Info:\n";
    teacher2.printTeacherInfo();

    // 验证Add()函数的功能
    teacher1.add(teacher2); // 将teacher2的工资加到teacher1
    std::cout << "\nAfter adding teacher2's salary to teacher1:\n";
    teacher1.printTeacherInfo();

    teacher2.add(500); // 给teacher2加工资
    std::cout << "\nAfter increasing teacher2's salary:\n";
    teacher2.printTeacherInfo();

    return 0;
}
