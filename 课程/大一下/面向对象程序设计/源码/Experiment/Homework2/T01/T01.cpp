#include <iostream>
#include <string>
using namespace std;

// 基类CStudent
class CStudent {
private:
    string name;
    string studentID;
    string gender;
    int age;

public:
    // 构造函数，用于初始化学生姓名、学号、性别和年龄
    CStudent(string n, string id, string g, int a) : name(n), studentID(id), gender(g), age(a) {}

    // 输出学生信息的函数
    void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "Student ID: " << studentID << endl;
        cout << "Gender: " << gender << endl;
        cout << "Age: " << age << endl;
    }
};

// 派生类CStudentWithScores
class CStudentWithScores : public CStudent {
private:
    double mathScore;
    double englishScore;
    double osScore;
    double dsScore;
    double totalScore;

public:
    // 构造函数，用于初始化学生姓名、学号、性别、年龄和4门课分数
    CStudentWithScores(string n, string id, string g, int a, double m, double e, double o, double d)
        : CStudent(n, id, g, a), mathScore(m), englishScore(e), osScore(o), dsScore(d) {
        calculateTotalScore();
    }

    // 输入4门课分数的函数
    void setScores(double m, double e, double o, double d) {
        mathScore = m;
        englishScore = e;
        osScore = o;
        dsScore = d;
        calculateTotalScore();
    }

    // 计算学生总成绩的函数
    void calculateTotalScore() {
        totalScore = mathScore + englishScore + osScore + dsScore;
    }

    // 输出学生信息的函数（覆盖基类的函数）
    void displayInfo() {
        CStudent::displayInfo();
        cout << "Math Score: " << mathScore << endl;
        cout << "English Score: " << englishScore << endl;
        cout << "Operating Systems Score: " << osScore << endl;
        cout << "Data Structures Score: " << dsScore << endl;
        cout << "Total Score: " << totalScore << endl;
    }
};

int main() {
    // 调用继承的构造函数声明一个学生对象并输入其4门课的分数
    CStudentWithScores student1("Alice", "S12345", "Female", 20, 85.5, 90.0, 88.0, 92.0);
    // 再调用新增加的构造函数声明另一个学生对象
    CStudentWithScores student2("Bob", "S54321", "Male", 22, 78.0, 85.5, 80.0, 89.0);

    // 分别计算两个学生的总分并输出其所有信息
    cout << "Student 1 Information:" << endl;
    student1.displayInfo();
    cout << endl;

    cout << "Student 2 Information:" << endl;
    student2.displayInfo();
    cout << endl;

    return 0;
}
