#pragma once
#include "BTNode.h"
#include "SequencedQueue.h"
#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

template <typename T>
class BTree {
protected:
	BTNode<T>* _root;
public:
	BTree():_root(nullptr){}
	const BTNode<T>* root() const { return _root; }
	BTNode<T>*& root() { return _root; }

	void dispose()
	{
		if (_root != nullptr)
		{
			dispose(_root);
			_root = nullptr;
		}
	}

	void dispose(BTNode<T>* p)
	{
		if (p != nullptr)
		{
			dispose(p->left);
			dispose(p->right);
		}
		delete p;
	}

	void showPreOrder()
	{
		if (_root == nullptr) return;
		cout << "先根次序: ";
		_root->showPreOrder();
		cout << endl;
	}
	void traversalPreOrder(vector<T>& sql)
	{
		_root->traversalPreOrder(sql);
	}

	void showInOrder()
	{
		if (_root == nullptr) return;
		cout << "中根次序: ";
		_root->showInOrder();
		cout << endl;
	}
	void traversalInOrder(vector<T>& sql)
	{
		_root->traversalInOrder(sql);
	}


	void showPostOrder()
	{
		if (_root == nullptr) return;
		cout << "后根次序: ";
		_root->showPostOrder();
		cout << endl;
	}
	void traversalPostOrder(vector<T>& sql)
	{
		_root->traversalPostOrder(sql);
	}

	void showByLevel()
	{
		BTNode<T>* p = _root;
		queue<BTNode<T>*> q;
		cout << "层次遍历: ";
		while (p != nullptr)
		{
			cout << p->data << " ";
			if (p->left != nullptr)
				q.push(p->left);
			if (p->right != nullptr)
				q.push(p->right);
			if (q.size() != 0)
			{
				p = q.front();
				q.pop();
			}
			else
				p = nullptr;
		}
		cout << endl;

	}
	

};





template <typename T>
void byArray(const T* pt, int cnt, BTree<T>* bt)
{
	int n = cnt;
	if (n == 0)
		bt->root() = nullptr;
	int i, j;
	BTNode<T>** q = new BTNode<T>*[n];
	for (i = 0; i < n; i++)
		q[i] = new BTNode<T>(pt[i]);

	for (i = 0; i < n; i++)
	{
		j = 2 * i + 1;
		if (j < n)
			q[i]->left = q[j];
		else
			q[i]->left = nullptr;
		j++;
		if (j < n)
			q[i]->right = q[j];
		else
			q[i]->right = nullptr;
	}
	bt->root() = q[0];
}

template <typename T>
struct ListFlags {
	T NullSubtreeFlag;
	T LeftDelimitFlag;
	T RightDelimitFlag;
	T MiddleDelimitFlag;
};
static int idx = 0;
static void* pListFlags = nullptr;


template <typename T>
BTNode<T>* rootByGList(T* sList)
{
	BTNode<T>* p = nullptr;
	T nodeData = sList[idx];
	ListFlags<T>* pFlags = (ListFlags<T>*)pListFlags;
	if (isData(nodeData, pFlags))
	{
		p = new BTNode<T>(nodeData);
		idx++;
		nodeData = sList[idx];
		if (nodeData == pFlags->LeftDelimitFlag)
		{
			idx++;
			p->left = rootByGList(sList);
			idx++;
			p->right = rootByGList(sList);
			idx++;
		}
	}
	if (nodeData == pFlags->NullSubtreeFlag)
		idx++;
	return p;
}

template <typename T>
void byGList(T* sList, int cnt, BTree<T>* bt, const ListFlags<T>* pCustomListFlags = nullptr)
{
	idx = 0;
	ListFlags<T> DefaultFlags{ '^','(',')',',' };

	if (cnt > 0)
	{
		ListFlags<T>* p;
		if (pCustomListFlags != nullptr)
			p = (ListFlags<T>*)pCustomListFlags;
		else
			p = &DefaultFlags;
		pListFlags = p;
		bt->root() = rootByGList(sList);
	}
	else
		bt->root() = nullptr;
	return;
}



template <typename T>
bool isData(const T& nodeValue, const ListFlags<T>* pFlags)
{
	if (nodeValue == pFlags->NullSubtreeFlag) return false;
	if (nodeValue == pFlags->LeftDelimitFlag) return false;
	if (nodeValue == pFlags->RightDelimitFlag) return false;
	if (nodeValue == pFlags->MiddleDelimitFlag) return false;
	else return true;
}


template <typename T>
BTNode<T>* rootBy2Lists(vector<T>& preList, vector<T>& inList) {
	BTNode<T>* p = nullptr;
	vector<T> presub, insub;
	int n = preList.size();
	if (n > 0) {
		T rootData = preList[0];
		p = new BTNode<T>(rootData);
		int k = 0;
		while (k < n && inList[k] != rootData)
			k++;
		for (int i = 0; i < k; i++)
			presub.push_back(preList[i+1]);
		for (int i = 0; i < k; i++)
			insub.push_back(inList[i]);
		p->left = rootBy2Lists(presub, insub);
		presub.clear();
		insub.clear();

		for (int i = 0; i < n - k - 1; i++)
			presub.push_back(preList[i + k + 1]);
		for (int i = 0; i < n - k - 1; i++)
			insub.push_back(inList[i + k + 1]);
		p->right = rootBy2Lists(presub, insub);
	}
	return p;
}

template <typename T>
void by2Lists(vector<T>& preList, vector<T>& inList, BTree<T>* bt) {
	bt->root() = rootBy2Lists(preList, inList);
}
