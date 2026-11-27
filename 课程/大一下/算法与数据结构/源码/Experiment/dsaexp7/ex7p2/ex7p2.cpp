#include <iostream>
#include <cstdio>
#include <algorithm>
#include "../dsalib/BTree.h"
using namespace std;
int main()
{
	BTree<int> tree;
	int a[16] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
	byArray(a, 15, &tree);
	
	tree.showPreOrder();
	tree.showInOrder();
	tree.showPostOrder();
	tree.showByLevel();

	return 0;

}