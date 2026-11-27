#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

template <typename T>
void InsertSort(T* items, int cnt) {
	T k;
	int m, n = cnt;
	int i, j;
	for (m = 1; m < n; m++) {
		k = items[m];
		for (int i = 0; i < m; i++) {
			if (k < items[i]) {
				for (int j = m - 1; j >= i; j--)
					items[j + 1] = items[j];
				items[i] = k;
				break;
			}
		}
	}
}

template <typename T>
inline int BinarySearch(T k, T* items, int cnt, int si = 0, int length = -16) {
	if (length == -16)
		length = cnt;
	int mid = 0, left = si;
	int right = left + length - 1;
	while (left <= right) {
		mid = (left + right) / 2;
		if (k == items[mid])
			return mid;
		else if (k < items[mid]) {
			right = mid - 1;
		}
		else
			left = mid + 1;
	}
	if (k > items[mid])
		mid++;
	return ~mid;
}

template <typename T>
void InsertSortBS(T* items, int cnt) {
	T k;
	int  i, j, m, n = cnt;
	for (m = 1; m < n; m++) {
		k = items[m];
		//i = lower_bound(items, items + m, k) - items;

		i = BinarySearch(k, items, cnt, 0, m);
		if (i < 0)
			i = ~i;
		for (j = m - 1; j >= i; j--) 
			items[j + 1] = items[j];
		items[i] = k;
	}
}

template <typename T>
void myswap(T& x, T& y) {
	T t;
	t = x;
	x = y;
	y = t;
}

template <typename T>
void BubbleSort(T* items, int cnt) {
	for (int i = cnt-1; i > 0; i--) {
		bool exchanged = false;
		for (int j = 0; j < i; j++)
		{
			if (items[j] > items[j + 1])
			{
				exchanged = true;
				myswap(items[j], items[j+1]);
			}
		}
		if (!exchanged)
			break;
	}
}

template <typename T>
void SelectSort(T* items, int cnt) {
	for (int i = 0; i < cnt; i++)
	{
		T minidx = i ;
		for (int j = i + 1; j < cnt; j++) {
			if (items[j] < items[minidx])
				minidx = j;
		}
		myswap(items[minidx], items[i]);
	}
}



template <typename T>
void Merge(T* items, int l, int r) {
	if (l == r) return;
	int mid = (l + r) / 2;
	int i = l, j = mid + 1;
	int k = 0;
	T* temp = new T[r - l+1];
	while (i < mid + 1 && j <= r)
	{
		if (items[i] <= items[j])
		{
			
			temp[k] = items[i];
			i++, k++;
		}
		else
		{
			
			temp[k] = items[j];
			j++, k++;
		}
	}
	while (i < mid + 1)
	{
		
		temp[k] = items[i];
		i++, k++;
	}
	while (j < r)
	{
		
		temp[k] = items[j];
		j++, k++;
	}

	for (i = l, k = 0; i <r; i++, k++)
		items[i] = temp[k];

	delete[] temp;
}

template <typename T>
void MergeSort(T *items,int l,int r) {
	if (l == r)
		return;
	int mid = (l + r) / 2;
	MergeSort(items, l, mid);
	MergeSort(items, mid + 1, r);
	Merge(items, l, r);
}




int main()
{
	srand(time(0));
	int p[10] = { 10,9,8,7,6,5,4,3,2,1 };
	for (int i = 0; i < 10; i++)
		p[i] = rand();
	for (int i = 0; i < 10; i++)
		cout << p[i] << " ";
	cout << endl;

	MergeSort(p, 0, 10);
	for (int i = 0; i < 10; i++)
		cout << p[i] << " ";
	cout << endl;
	return 0;
}

