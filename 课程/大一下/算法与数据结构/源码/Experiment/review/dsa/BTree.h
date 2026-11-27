#pragma once
#include <iostream>
#include <algorithm>
#include <vector>
#include <stack>
#include <queue>
#include "BTNode.h"
#include <list>
using namespace std;

template <typename T>
class BTree {
protected:
	BTNode<T>* _root;
public:
	BTree() :_root(nullptr) {};
	~BTree() {
		clear();
	}

	const BTNode<T>* root() const {
		return _root;
	}
	BTNode<T>*& root() {
		return _root;
	}

	void clear() {
		if (_root != nullptr)
		{
			clear(_root);
			_root = nullptr;
		}
	}

	void clear(BTNode<T>* p) {
		if (p == nullptr) return;
		clear(p->left);
		clear(p->right);
		delete p;
		return;
	}

	void showPreOrder() {
		if (_root == nullptr) return;
		cout << "先根遍历: ";
		_root->showPreOrder();
		cout << endl;
	}

	void traversalPreOrder(vector<T>& sql) {
		if (_root == nullptr) return;
		_root->traversalPreOrder(sql);
	}

	void showInOrderNR() {
		stack<BTNode<T>*> s;
		BTNode<T>* p = _root;
		cout << "非递归中根遍历:";
		while (p != nullptr || s.size() != 0) {
			if (p != nullptr) {
				s.push(p);
				p = p->left;
			}
			else
			{
				p = s.top();
				s.pop();
				cout << p->data << " ";
				p = p->right;
			}
		}
		cout << endl;
	}

	void showByLevel() {
		queue<BTNode<T>*> q;
		BTNode<T>* p = _root;
		q.push(p);
		cout << "按层次遍历: ";
		while (q.size()) {
			p = q.front();
			cout << p->data << " ";
			q.pop();
			if (p->left != nullptr)
				q.push(p->left);
			if (p->right != nullptr)
				q.push(p->right);
		}
	}
	static BTree<T>* byArray(const T* t, int n) {

		BTree<T>* tree = new BTree<T>();
		if (n == 0) tree = nullptr;
		BTNode<T>** array;
		*array = new (BTNode<T>*)[n];
		for (int i = 0; i < n; i++)
			array[i] = new BTNode<T>(t[i]);
		
		for (int i = 0; i < n; i++) {
			int j = 2 * i - 1;
			if (j <= n - 1)
			{
				array[i]->left = array[j];
			}
			j++;
			if (j <= n - 1)
			{
				array[i]->right = array[j];
			}
				
		}

		tree->root() = array[0];
		return tree;
	}
	
	static BTree<T>* byGList(T* sList, int n, const ListFlags* pflags = nullptr) {
		int idx = 0;
		ListFlags DefaultingFlags{ '^','(',',',')' };
		ListFlags* p;
		BTree<T>* tree;
		if (n > 0)
		{
			if (pflags == nullptr)
				p = &DefaultingFlags;
			else
				p = &DefaultingFlags;
			tree->root() = rootbyGList(slist, idx, p);
		}
		else
			tree = nullptr;
		return tree;
	}
	static BTNode<T>* rootbyGList(T* sList, int& idx, const ListFlags* p = pListFlags) {
		BTNode<T>* node = nullptr;
		node = new BTNode<T>(sList[idx]);
		idx++;
		while (isFlags(sList[idx])) {
			if (sList[idx] == p->LeftDelimitFlag) {
				idx++;
				if (sList[idx] == p->NullSubtreeFlag)
					node->left = nullptr;
				else
					node->left = rootbyGList(sList, idx, p);
				idx++;
				if (sList[idx] == p->NullSubtreeFlag)
					node->right = nullptr;
				else
					node->right = rootbyGList(sList, idx, p);
			}
		}
		return node;
	}
};

struct ListFlags {
	char NullSubtreeFlag;
	char LeftDelimitFlag;
	char MiddleDelimitFlag;
	char RightDelimitFlag;
};