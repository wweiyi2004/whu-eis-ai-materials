#pragma once
#include <iostream>
#include <vector>
using namespace std;

template <typename T>
struct BTNode {
	T data;
	BTNode<T>* left;
	BTNode<T>* right;
	BTNode() :data(), left(nullptr), right(nullptr) {};
	BTNode(T& k) :data(k), left(nullptr), right(nullptr) {};

	void showPreOrder() {
		cout << data << " " << endl;
		if (left != nullptr)
			left->showPreOrder();
		if (right != nullptr)
			right->showPreOrder();
	}

	void traversalPreOrder(vector<T>& sql)
	{
		sql.push_back(data);
		if (left != nullptr)
			left->traversalPreOrder();
		if (right != nullptr)
			right->traversalPreOrder();
	}
};