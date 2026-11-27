#include <iostream>
#include <vector>
#include <map>
#include <climits>

using namespace std;

struct Ball {
    int number;
    int value;
    bool inBag;
    bool increase;
};

int main() {
    int n, m;
    cin >> n;
    vector<int> values(n);
    for (int i = 0; i < n; ++i) {
        cin >> values[i];
    }
    string colors;
    cin >> colors;
    cin >> m;
    vector<int> times(m);
    for (int i = 0; i < m; ++i) {
        cin >> times[i];
    }
    vector<int> operations(m);
    for (int i = 0; i < m; ++i) {
        cin >> operations[i];
    }

    // 初始化球的状态
    vector<Ball> balls(n);
    for (int i = 0; i < n; ++i) {
        balls[i] = { i + 1, values[i], false, colors[i] == 'R' };
    }

    // 初始化总和和时间
    long long total_sum = 0;
    int current_time = 0;
    vector<long long> results;

    // 按时间顺序处理操作
    for (int i = 0; i < m; ++i) {
        int time = times[i];
        int operation = operations[i];

        // 更新当前时间
        current_time = time;

        // 更新每个球的状态
        for (auto& ball : balls) {
            if (ball.inBag) {
                ball.value += (ball.increase ? 1 : -1) * (current_time - time);
            }
        }

        // 处理操作
        if (operation == 0) {
            results.push_back(total_sum);
        }
        else if (operation > 0) {
            balls[operation - 1].inBag = true;
            balls[operation - 1].value += (balls[operation - 1].increase ? 1 : -1) * (current_time - time);
            total_sum += balls[operation - 1].value;
        }
        else {
            balls[-operation - 1].inBag = false;
            total_sum -= balls[-operation - 1].value;
        }
    }

    // 输出结果
    cout << results.size() << " ";
    for (auto sum : results) {
        cout << sum << " ";
    }
    cout << endl;

    return 0;
}
