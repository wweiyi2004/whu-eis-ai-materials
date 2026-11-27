#pragma once
#include <iostream>
#include <vector>
using namespace std;

template <typename T>
struct BTNode {
	T data;
	
	BTNode<T>* left;
	BTNode<T>* right;

	BTNode() :data(), left(nullptr), right(nullptr) {
	}

	BTNode(const T& k) :data(k), left(nullptr), right(nullptr) {

	}

	void showPreOrder() {
		cout << data << " ";
		if (left != nullptr)
			left->showPreOrder();
		if (right != nullptr)
			right->showPreOrder();
	}

	void traversalPreOrder(vector<T>& sql) {
		sql.push_back(data);
		if (left != nullptr)
			left->traversalPreOrder(sql);
		if (right != nullptr)
			right->traversalPreOrder(sql);
	}

	void showInOrder() {
		if (left != nullptr)
			left->showPreOrder();
		cout << data << " ";
		if (right != nullptr)
			right->showPreOrder();
	}

	void traversalInOrder(vector<T>& sql) {
		if (left != nullptr)
			left->traversalPreOrder(sql);
		sql.push_back(data);
		if (right != nullptr)
			right->traversalPreOrder(sql);

	void showPostOrder() {
		if (left != nullptr)
			left->showPreOrder();
		if (right != nullptr)
			right->showPreOrder();
		cout << data << " ";
	}

	void traversalPostOrder(vector<T>& sql) {
		if (left != nullptr)
			left->traversalPreOrder(sql);
		if (right != nullptr)
			right->traversalPreOrder(sql);
		sql.push_back(data);
	}
};