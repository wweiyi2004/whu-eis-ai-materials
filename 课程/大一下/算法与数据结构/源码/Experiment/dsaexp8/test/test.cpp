#include <iostream>
#include "../dsalib/LinearSearch.h"
using namespace std;
int main()
{
	int a[] = { 1,3,5,7,9,11,13,15,17,19 };
	int idx = BinarySearch(6, a, 10);
	cout << idx << endl;
	return 0;
}