#include<iostream>
#include<algorithm>
#include<string>
using namespace std;

int n;

class poker {
private:
    string pattern; // 花色
    char figure; // 点数

public:
    // 默认构造函数
    poker() : figure('0'), pattern("Default") {}

    // 原有的构造函数保持不变
    poker(char f, string p) : figure(f), pattern(p) {}

    // 检查是否为王牌
    bool isJoker() {
        return (figure == '%' && pattern == "Joker");
    }

    // 输出牌的信息
    void print() {
        if (figure == '0') {
            cout << 10 << " " << pattern << endl;
        }
        else if (figure == '%') {
            cout << figure << " " << pattern << endl;
        }
        else {
            cout << figure << " " << pattern << endl;
        }
    }

    // 用于排序的比较函数
    static bool compare(const poker& a, const poker& b) {
        char aFigure = a.figure;
        char bFigure = b.figure;
        if (aFigure == '0') aFigure = '1'; // 将'0'转换为'1'以便比较
        if (bFigure == '0') bFigure = '1';
        if (aFigure == bFigure) {
            // 点数相同，比较花色
            return a.pattern < b.pattern;
        }
        else {
            // 点数不同，比较点数
            if (aFigure == 'A') return true;
            if (bFigure == 'A') return false;
            return aFigure < bFigure;
        }
    }
};

int main() {
    cin >> n;
    poker* deck = new poker[n]; // 使用动态分配的数组来替代vector
    for (int i = 0; i < n; ++i) {
        char f;
        string p;
        cin >> f >> p;
        deck[i] = poker(f, p); // 逐个创建对象并初始化
    }

    // 检查是否有王牌
    bool hasJoker = false;
    for (int i = 0; i < n; ++i) {
        if (deck[i].isJoker()) {
            hasJoker = true;
            break;
        }
    }
    cout << (hasJoker ? "yes" : "no") << endl;

    // 排序牌堆
    sort(deck, deck + n, poker::compare);

    // 输出排序后的牌堆
    for (int i = 0; i < n; ++i) {
        deck[i].print();
    }

    delete[] deck; // 释放动态分配的内存
    return 0;
}
