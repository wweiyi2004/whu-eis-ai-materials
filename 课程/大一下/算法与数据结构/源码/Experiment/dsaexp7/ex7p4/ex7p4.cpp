#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include "../dsalib/BTree.h"
using namespace std;
int main()
{
	ListFlags<char> flags{ '^','(',')',',' };
	string s = "A(B(D(^,G),^),C(E,F(H,^)))";
	BTree<char> tree;
	byGList((char*)s.data(), s.length(), &tree);
	tree.showPreOrder();
	tree.showInOrder();
	tree.showPostOrder();
	tree.showByLevel();

	return 0;

}