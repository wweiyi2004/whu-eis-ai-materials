#pragma once
#include <iostream>
#include <algorithm>
#include <vector>
#include "SequencedQueue.h"
using namespace std;


template <typename T>
struct BTNode {
	T data;
	BTNode<T>* left;
	BTNode<T>* right;
	BTNode(const T&k):data(k),left(nullptr),right(nullptr){}
	BTNode() :data{}, left(nullptr), right(nullptr){}
	~BTNode(){}


	void showPreOrder()
	{
		cout << this->data << " ";
		BTNode<T>* q = this->left;
		if (q != nullptr)
			q->showPreOrder();
		q = this->right;
		if (q != nullptr)
			q->showPreOrder();
	}

	void traversalPreOrder(vector<T>& sql)
	{
		sql.push_back(this->data);
		BTNode<T>* q = this->left;
		if (q != nullptr)
			q->traversalPreOrder(sql);
		q = this->right;
		if (q != nullptr)
			q->traversalPreOrder(sql);
	}

	void showInOrder()
	{
		BTNode<T>* q = this->left;
		if (q != nullptr)
			q->showInOrder();
		cout << this->data << " ";
		q = this->right;
		if (q != nullptr)
			q->showInOrder();
	}
	void traversalInOrder(vector<T>& sql)
	{
		BTNode<T>* q = this->left;
		if (q != nullptr)
			q->traversalInOrder(sql);
		sql.push_back(this->data);
		q = this->right;
		if (q != nullptr)
			q->traversalInOrder(sql);
	}

	void showPostOrder()
	{
		BTNode<T>* q = this->left;
		if (q != nullptr)
			q->showPostOrder();
		q = this->right;
		if (q != nullptr)
			q->showPostOrder();
		cout << this->data << " ";
	}
	void traversalPostOrder(vector<T>& sql)
	{
		BTNode<T>* q = this->left;
		if (q != nullptr)
			q->traversalPostOrder(sql);
		q = this->right;
		if (q != nullptr)
			q->traversalPostOrder(sql);
		sql.push_back(this->data);
	}

	
};
