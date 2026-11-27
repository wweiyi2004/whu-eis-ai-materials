#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>

using namespace std;
bool canJump(vector <int>& nums)
{
	if (nums.size() == 1) return true;
	bool f[10005] = {false};
	if (nums[0] != 0) f[0] = true;
	for (int i = 0; i < nums.size(); i++)
	{
		if (f[i])
		{
			for (int j = i + 1; j <= i + nums[i]&&j<nums.size(); j++)
				f[j] = true;
		}
	}
	return f[nums.size() - 1];
}

int main()
{
	vector <int> nums;
	for (int i = 0; i < 1; i++)
	{
		int x;
		cin >> x;
		nums.push_back(x);
	}
	if (canJump(nums)) cout << "Yes";
	else cout << "No";
	return 0;
}