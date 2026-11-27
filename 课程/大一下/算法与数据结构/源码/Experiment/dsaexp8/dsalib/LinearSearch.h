#pragma once
#include <iostream>
#include <string>
using namespace std;


template <typename IIt,typename T>
int Index(IIt first, IIt last, const T& k)
{
	int i = 0;
	auto pitems = first;
	while (pitems != last && *pitems != k)
	{
		i++;
		pitems++;
	}
	if (pitems == last) return -1;
	else return i;
}


template <typename IIt,typename Predicate>
int IndexIf(IIt first, IIt last, Predicate pred)
{
	int i = 0;
	auto pitems = first;
	while (pitems != last && !pred(*pitems))
	{
		i++;
		pitems++;
	}
	if (pitems == last) return -1;
	else return i;
}


template <typename IIt, typename T>
bool Contains(IIt first, IIt last, const T& k)
{
	int j = Index(first, last, k);
	if (j != -1) return true;
	else return false;
}


template <typename IIt,typename Predicate>
bool ContainsIf(IIt first, IIt last, Predicate pred)
{
	int j = IndexIf(first, last, pred);
	if (j != -1) return true;
	else return false;
}


template <typename T>
int BinarySearch(const T& k, const T* items, int len)
{
	int mid = 0, left = 0;
	int right = len - 1;
	while (left <= right)
	{
		mid = left + (right - left) / 2;
		if (k == items[mid]) return mid;
		else if (k < items[mid])
			right = mid - 1;
		else
			left = mid + 1;
	}
	if (k > items[mid]) mid++;
	return ~mid;
}