#include<iostream>
using namespace std;
int main()
{
    int n, a[100] = { 0 };
    bool flag[26] = { false }, flag1[26] = { false };
    string s;
    cin >> n >> s;
    for (int i = 0; i < n; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] - 'A' + 'a';
        }
        a[s[i] - 'a']++;
    }
  //  for (int i = 0; i < 26; i++)
    //    cout << a[i] << " ";
    for (int i = 0; i < 26; i++) {
        if (a[i] >= 2) {
            flag[i] = true;
        }
    }
    for (int i = 0; i < n; i++) {
        if (flag[s[i] - 'a'] == true && flag1[s[i] - 'a'] == false) {
            cout << s[i];
            flag1[s[i] - 'a'] = true;
        }
    }
    return 0;
}
