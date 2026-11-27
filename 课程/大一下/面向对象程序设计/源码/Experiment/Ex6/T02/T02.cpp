#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include <algorithm>

using namespace std;

struct Student {
    string id;
    string name;
    string sex;
    string room;
    string phone;
};

struct Course {
    string id;
    string courseID;
    string courseName;
    int credit;
    double usualScore;
    double labScore;
    double finalScore;
    double totalScore;
};

vector<Student> students;
vector<Course> courses;


void load_student() 
{
    ifstream file("A.TXT");
    string line;
    getline(file, line);

    while (getline(file, line)) 
    {
        stringstream ss(line);
        Student student;
        ss >> student.id >> student.name >> student.sex >> student.room >> student.phone;
        students.push_back(student);
    }
    file.close();
}


void load_course() 
{
    ifstream file("B.TXT");
    string line;
    getline(file, line);

    while (getline(file, line)) 
    {
        stringstream ss(line);
        Course course;
        ss >> course.id >> course.courseID >> course.courseName >> course.credit >> course.usualScore >> course.labScore >> course.finalScore;

        if (course.labScore == -1) {
            course.totalScore = course.usualScore * 0.3 + course.finalScore * 0.7;
        }
        else {
            course.totalScore = course.usualScore * 0.15 + course.labScore * 0.15 + course.finalScore * 0.7;
        }

        courses.push_back(course);
    }
    file.close();
}


void save_student() 
{
    ofstream file("A.TXT");
    file << setw(10) << "学号" << setw(10) << "姓名" << setw(10) << "性别" << setw(10) << "宿舍号码" << setw(15) << "电话号码" << endl;
    for (const auto& student : students) {
        file << setw(10) << student.id << setw(10) << student.name << setw(10) << student.sex << setw(10) << student.room << setw(15) << student.phone << endl;
    }
    file.close();

}


void save_course() 
{
    ofstream file("B.TXT");
    file << setw(10) << "学号" << setw(10) << "课程编号" << setw(15) << "课程名称" << setw(10) << "学分" << setw(10) << "平时成绩" << setw(10) << "实验成绩" << setw(10) << "卷面成绩" << endl;
    for (const auto& course : courses) 
    {
        file << setw(10) << course.id << setw(10) << course.courseID << setw(15) << course.courseName << setw(10) << course.credit << setw(10) << course.usualScore << setw(10) << course.labScore << setw(10) << course.finalScore << endl;
    }
    file.close();
}


void get_student(const string& key) 
{
    for (const auto& student : students) 
    {
        if (student.id == key || student.name == key) 
        {
            cout << "学号: " << student.id << " 姓名: " << student.name << " 性别: " << student.sex << " 宿舍号码: " << student.room << " 电话号码: " << student.phone << endl;
            return;
        }
    }
    cout << "未找到学生信息。" << endl;
}



void get_room(const string& room) 
{
    for (const auto& student : students) 
    {
        if (student.room == room) 
        {
            cout << "学号: " << student.id << " 姓名: " << student.name << " 性别: " << student.sex<< " 宿舍号码: " << student.room << " 电话号码: " << student.phone << endl;
        }
    }
}


void get_grade(const string& studentID) 
{
    double totalCredits = 0;
    int courseCount = 0;

    cout << "学号: " << studentID << endl;

    for (const auto& student : students) 
    {
        if (student.id == studentID) 
        {
            cout << "姓名: " << student.name << endl;
            break;
        }
    }

    for (const auto& course : courses) 
    {
        if (course.id == studentID) 
        {
            cout << "课程编号: " << course.courseID << " 课程名称: " << course.courseName
                << " 综合成绩: " << fixed << setprecision(2) << course.totalScore
                << " 实得学分: " << course.credit << endl;
            totalCredits += course.credit;
            courseCount++;
        }
    }

    cout << "共修: " << courseCount << " 科，实得总学分为: " << totalCredits << endl;
}


void delete_student(const string& studentID) {
    auto studentIt = remove_if(students.begin(), students.end(), [&studentID](const Student& student) {return student.id == studentID;});
    students.erase(studentIt, students.end());

    auto courseIt = remove_if(courses.begin(), courses.end(), [&studentID](const Course& course) {return course.id == studentID;});
    courses.erase(courseIt, courses.end());
}


void sortByTotalScore(bool ascending = true) 
{
    if (ascending) {
        sort(courses.begin(), courses.end(), [](const Course& a, const Course& b) {return a.totalScore < b.totalScore;});
    }
    else {
        sort(courses.begin(), courses.end(), [](const Course& a, const Course& b) {return a.totalScore > b.totalScore;});
    }
}


void sortByCredits(bool ascending = true) 
{
    if (ascending) {
        sort(courses.begin(), courses.end(), [](const Course& a, const Course& b) {return a.credit < b.credit;});
    }
    else {
        sort(courses.begin(), courses.end(), [](const Course& a, const Course& b) {return a.credit > b.credit;});
    }
}

int main() {
    load_student();
    load_course();

    string op;
    while (1)
    {
        cout << "A1:查询学生基本信息\nA2:查询寝室学生信息\nB1:查询学生成绩信息\nB2:删除学生信息\nE:退出程序\n";
        string x;
        cin >> op;
        if (op == "A1")
        {
            cout << "请输入学生姓名或者学号:\n";
            cin >> x;
            get_student(x);
        }
        else if (op == "A2")
        {
            cout << "请输入你要查的寝室号:\n";
            cin >> x;
            get_room(x);
        }
        else if (op == "B1")
        {
            cout << "请输入学生学号:\n";
            cin >> x;
            get_grade(x);
        }
        else if (op == "B2")
        {
            cout << "请输入学生学号:\n";
            cin >> x;
            delete_student(x);
        }
        else if (op == "E")
        {
            break;
        }
    }

    sortByTotalScore(true);
    sortByCredits(false);

    save_student();
    save_course();

    return 0;
}
