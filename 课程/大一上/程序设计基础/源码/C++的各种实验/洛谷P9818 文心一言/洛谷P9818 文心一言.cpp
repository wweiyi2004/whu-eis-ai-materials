#include <iostream>  
#include <algorithm>  
#include <cstring>  
using namespace std;
const int MAXN = 85;
const int MAXM = 30;
const int MAXS = 1e9 + 5;
int mat[MAXN][MAXM], dp[MAXN][2];
int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> mat[i][j];
        }
    }
    // 对矩阵按行优先进行排序  
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            if (mat[i][j] < mat[i - 1][j]) {
                swap(mat[i][j], mat[i - 1][j]);
            }
        }
    }
    memset(dp, -0x3f, sizeof(dp)); // 初始化为一个较小的值  
    for (int i = 1; i <= n; i++) {
        dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]) + mat[i][0] * (1 << (i - 1)); // 取第 i 行的第一个数  
        dp[i][1] = max(dp[i - 1][0], dp[i - 1][1]) + mat[i][m - 1] * (1 << (i - 1)); // 取第 i 行的最后一个数  
    }
    cout << max(dp[n][0], dp[n][1]) << endl; // 取最大的得分  
    return 0;
}