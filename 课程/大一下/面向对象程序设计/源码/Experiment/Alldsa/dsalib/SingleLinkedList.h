#pragma once
#include <iostream>
#include <algorithm>
#include "SingleLinkedNode.h"

using namespace std;

template <typename T>
class SingleLinkedList {
private:
	SingleLinkedNode<T>* _head;
	int _count;
public:
	//创建一个空链表
	SingleLinkedList() :_count(0) {
		_head = new SingleLinkedNode<T>;
		_head->next = nullptr;
	}

	//用一个数组或者其他容器中的元素构建链表
	SingleLinkedList(const T* first, int cnt) {
		_count = _count > 0 ? count : 1;
		_head = new SingleLinkedNode<T>();
		SingleLinkedNode<T>* rear = _head;
		SingleLinkedNode<T>* q;
		int i = 0;
		for (int i = 0; i < _count; i++)
		{
			q = new SingleLinkedNode<T>(first[i]);
			rear->next = q;
			rear = q;
		}

	}

	//拷贝构造函数
	SingleLinkedList(const SingleLinkedList& a) {
		_count = a._count;
		_head = new SingleLinkedNode<T>();
		SingleLinkedNode<T>* rear=_head;
		SingleLinkedNode<T>* p=a._head->next;
		while (q != nullptr)
		{
			SingleLinkedNode<T>* q = new SingleLinkedNode<T>(*p);
			rear->next = q;
			rear = q;
			p = p->next;
		}
	}

	//赋值函数
	SingleLinkedList& operator=(const SingleLinkedList& a) {
		SingleLinkedList<T> ans;
		ans._count = a._count;
		ans._head = new SingleLinkedNode<T>;
		SingleLinkedNode<T>* rear = ans._head;
		SingleLinkedNode<T>* p = a._head_next;
		while (q != nullptr) {
			q = new SingleLinkedNode<T>(*p);
			rear->next = q;
			rear = q;
			p = p->next;
		}
	}

	//移动构造函数
	SingleLinkedList(SingleLinkedList&& a) {

	}

	//移动赋值函数
	SingleLinkedList& operator=(SingleLinkedList&& a) {

	}

	//析构函数
	~SingleLinkedList() {
		SingleLinkedNode<T>* rear = _head;
		SingleLinkedNode<T>* q;
		while (rear->next != nullptr)
		{
			q = rear;
			rear = rear->next;
			delete q;
		}
	}


	int count() const {
		return _count;
	}
	

	int size() const {
		int ans = 0;
		SingleLinkedNode<T>* rear = _head;
		while (rear->next != nullptr)
		{
			rear = rear->next;
			ans++;
		}
		return ans;
	}

	bool empty() const {
		return (_head->next == nullptr)&&(_count==0);
	}

	bool full() const {
		return false;
	}

	const T& operator[](int i) const {
		SingleLinkedNode<T>* p = findNode(i);
		if (p == nullptr)
			cout << "error" << endl;
		else
			return p->item;
	}

	T& operator[](int i) {
		SingleLinkedNode<T>* p = findNode(i);
		if (p == nullptr)
			cout << "error" << endl;
		else
			return p->item;
	}

	SingleLinkedNode<T>* findNode(int idx) const {
		int ans = 0;
		SingleLinkedNode<T>* p = _head->next;
		while (p != nullptr) {
			if (ans == idx)
				return p;
			ans++;
			p = p->next;
		}
		return nullptr;
	}

	void show(bool needTypeName = false) {
		if (needTypeName)
			cout << "SingleLinkedList:";
		SingleLinkedNode<T>* p = _head->next;
		while (p != nullptr) {
			cout << p->item << "->";
			p = p->next;
		}
		cout << "|." << endl;
	}

	//我自己的写法不知道对不对
	void insert(int i, const T& k) {
		SingleLinkedNode<T>* p = findNode(i - 1);
		SingleLinkedNode<T>* q = p->next;
		p->next = new SingleLinkedNode<T>(k);
		p->next->next = q;
		_count++;
	}

	void remove(const T& k) {
		SingleLinkedNode<T>* p = _head->next;
		while (p->next != nullptr && p->next->item != k)
			p = p->next;
		if (p->next == nullptr)
			cout << "error" << endl;
		else
		{
			SingleLinkedNode<T>* t = p->next;
			p->next = t->next;
			delete t;
			_count--;
		}
	}

	void removeAt(int i) {

	}

	void reverse() {

	}
	void removeAll() {

	}
};
