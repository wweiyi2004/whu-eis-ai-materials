#pragma once

//先序遍历:根左右
//中序遍历:左根右
//后序遍历:左右根
#include <iostream>
#include "BTNode.h"
#include <vector>
#include <stack>
#include <queue>
using namespace std;

template <typename T>
class BTree {
protected:
	BTNode<T>* _root;
public:
	BTree() :_root(nullptr) {}
	~BTree() {
		clear();
	}

	const BTNode<T>* root const{
		return _root;
	}

	BTNode<T>*& root() {
		return _root;
	}

	void clear() {
		if (_root != nullptr) {
			clear(_root);
			_root = nullptr;
		}
		
	}

	void clear(BTNode<T>* p) {
		if (p != nullptr) {
			clear(p->left);
			clear(p->right);
			delete p;
		}
	}

	

	void showPreOrder() {
		if (_root == nullptr) return;
		cout << "先根遍历: ";
		_root->showPreOrder();
		cout << endl;
	}

	void traversalPreOrder(vector<T>& sql) {
		_root->traversalPreOrder(sql);
	}

	void showInOrder() {
		if (_root == nullptr) return;
		cout << "中根遍历: ";
		_root->showInOrder();
		cout << endl;
	}

	void traversalInOrder(vector<T>& sql) {
		_root->traversalInOrder(sql);
	}


	void showPostOrder() {
		if (_root == nullptr) return;
		cout << "后根遍历: ";
		_root->showPostOrder();
		cout << endl;
	}

	void traversalPostOrder(vector<T>& sql) {
		_root->traversalPostOrder(sql);
	}


	void showInOrderNR() {
		stack<BTNode<T>*> s;
		BTNode<T>* p = _root;
		cout << "非递归中根次序: ";
		while (p!= nullptr||s.size()!=0)
		{
			if (p != nullptr)
			{
				s.push(p);
				p = p->left;
			}
			else {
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
		cout << "层次遍历:";
		while (p != nullptr)
		{
			cout << p->data << " ";
			if (p->left != nullptr)
				q.enqueue(p->left);
			if (p->right != nullptr)
				e.enqueue(p->right);
			if (q.size() != 0) {
				p = q.front();
				q.dequeue();
			}
			else
				p = nullptr;
		}
		cout << endl;
	}

	static BTree<T>* byArray(const T* t, int n) {
		BTree<T>* tree = new BTree<T>();
		if (n == 0)
			tree->root() = nullptr;
		int i, j;
		BTNode<T>** q = new BTNode<T>*[n];
		for(int i = 0; i < n; i++)
			q[i] = new BTNode<T>(t[i]);
		for (int i = 0; i < n; i++）{
			j=2*i+1;
			if(j<n)
				q[i]->left=q[j];
			else
				q[i]->left=nullptr;
			j++;
			if(j<n)
				q[i]->right=q[j];
			else
				q[i]->right=nullptr;
		}
		tree->root() = q[0];

		return tree;
	}
	
	static BTree<T>& byGList(T* sList, int n, const ListFlags* pListFlags = nullptr) {
		int idx = 0;
		ListFlags DeFaultFlags ={'^','(',')',','}
		BTree<T>* tree = new BTree<T>();
		if (n > 0)
		{
			ListFlags* p;
			if (pListFlags != nullptr)
				p = (ListFlags*)pListFlags;
			else
				p = &DefaultFlags;
			tree->root() = rootByGList(slist, idx, p);
		}
		else
			tree->root() = nullptr;
		return tree;
		
	}

	static BTNode<T>* rootByGList(T* sList, int& idx, const ListFlags* pListFlags) {
		BTNode<T>* p = nullptr;
		T nodeData = sList[idx];
		if (isData(nodeData, pListFlags)) {
			p = new BTNode<T>(nodeData);
			idx++;
			nodeData = sList[idx];
			if (nodeData == pListFlags->LeftDelimitFlag) {
				idx++;
				p->left = rootByGList(sList, idx, pListFlags);
				idx++;
				p->right = rootByGList(sList, idx, pListFlags);
				idx++;
			}
		}

		if (nodeData == pListFlags->NullSubtreeFlag)
			idx++;
		return p;
	}


};


struct ListFlags {
	char NullSubtreeFlag;
	char LeftDelimitFlag;
	char RightDelimitFlag;
	char MiddleDelimitFlag;
};