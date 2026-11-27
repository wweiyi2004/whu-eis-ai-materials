#include <iostream>
#include <ostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Student {
private:
    int id;
    string name;
    float age;
    double score;
public:
    Student(int iid, string nname, float aage, double sscore)
    {
        id = iid;
        name = nname;
        age = aage;
        score = sscore;
    }
    void show()
    {
        cout << "姓名:" << this->name << endl;
        cout << "学号:" << this->id << endl;
        cout << "年龄:" << this->age << endl;
        cout << "分数:" << this->score << endl;
        cout << endl;
    }
};

int main()
{
    vector<int> a;
    vector<Student> b;
    a.push_back(1);
    a.push_back(2);
    a.insert(a.begin(), 3);

    for (int i : a) {
        cout << i << " ";
    }
    cout << endl;

    a.pop_back();

    for (int i : a) {
        cout << i << " ";
    }
    cout << endl;

    a.pop_back();

    for (int i : a) {
        cout << i << " ";
    }
    cout << endl << endl;

    b.push_back(Student(1, "[已脱敏]", 19, 100));
    b.push_back(Student(2, "teacher", 30, 1000.9));
    b.insert(b.begin() + 1, Student(3, "student", 18, 99.9));


    if (!b.empty()) {
        b.back().show();
    }

    b.pop_back();


    if (!b.empty()) {
        b.back().show();
    }

    b.pop_back();


    if (!b.empty()) {
        b.back().show();
    }

    b.pop_back();


    if (b.empty()) {
        cout << "Empty" << endl;
    }

    return 0;
}
