#include <iostream>
#include <cstdio>
using namespace std;

template <typename IIT,typename T>
int Index(IIT first, IIT end, const T& k) {
	int i = 0;
	auto pitems = first;
	while (pitems < end && (*pitems) != k) {
		i++;
		pitems++;
	}
	if (pitems == end)
		return -1;
	return i;
}

template <typename IIT,typename Predicate>
int IndexIf(IIT first, IIT end, Predicate pred) {
	int i = 0;
	auto pitems = first;
	while (pitems < end && !pred(*pitems))
	{
		i++;
		pitems++;
	}
	if (pitems == end)
		return -1;
	return i;
}

template <typename T>
int BinarySearch1(const T& k,T* items, int len) {
	int left = 0;
	int right = len - 1;
	int mid = 0;
	while (left <= right) {
		mid = (left + right) / 2;
		if (k == items[mid])
			return mid;
		else if (k < items[mid])
			right = mid - 1;
		else
			left = mid + 1;
	}
	if (k > items[mid])
		mid++;
	
	return ~mid;
}

template <typename IIT,typename T>
int BinarySearch2(IIT first, IIT end, const T& k)
{
	auto items = first;
	int length = (int)(end - first);
	int left = 0;
	int right = length - 1, mid;
	while (left <= right)
	{
		mid = (left + right) / 2;
		if (k == items[mid])
			return mid;
		else if (k < items[mid])
			right = mid - 1;
		else
			left = mid + 1;
	}
	if (k > items[mid])
		mid++;
	return ~mid;
}
int main()
{
	int a[10] = { 1,3,5,7,9,11,13,15,17,19 };
	int idx = BinarySearch1(10, a, 10);
	cout << idx << endl;
	return 0;
}