#pragma once
#include <iostream>
#include "BTree.h"
#include "BTNode.h"
using namespace std;

template <typename T>
class BST :public BTree<T> {
public:

	void insert(const T& k) {
		BTNode<T>* p = _root;
		while (p != nullptr)
		{
			if (k <= p->data) {
				if (p->left == nullptr)
					break;
				p = p->left;
			}
			if (k > p->data) {
				if (p->right == nullptr)
					break;
				p = p->right
			}
		}
		if (k <= p->data)
			p->left = new BTNode<T>(k);
		if (k > p->data)
			p->right = new BTNode<T>(k);

	}
	bool contains(const T& k) {
		BTNode<T>* p = _root;
		while (p != nullptr || k == p->data) {
			if (k <= p->data)
				p = p->left;
			if (k > p->data)
				p = p->right;
		}
		if (p == nullptr)
			return false;
		else if (k = p->data)
			return true;
	}
};