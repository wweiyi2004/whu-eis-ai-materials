#pragma once
#include <iostream>
#include <algorithm>
#include <string>
#include <sstream>
#include <ostream>
#include "SingleLinkedNode.h"
using namespace std;

template <typename T>
class SingleLinkedList {
private:
	SingleLinkedNode<T>* _head;
	int _count;
public:
	const SingleLinkedNode<T>* head() const {
		return _head;
	}

	SingleLinkedNode<T>*& head() {
		return _head;
	}

	SingleLinkedList() :_count(0) {
		_head = new SingleLinkedNode<T>();
	}

	SingleLinkedList(const T* first, int cnt)
	{
		_count = cnt > 0 ? cnt : 1;
		_head = new SingleLinkedNode<T>();
		SingleLinkedNode<T>* rear = _head;
		SingleLinkedNode<T>* q;
		for (int i = 0; i < _count; i++)
		{
			q = new SingleLinkedNode<T>(first[i]);
			rear->next = q;
			rear = q;
		}
	}

	SingleLinkedList(const SingleLinkedList<T>& a)
	{
		_head = new SingleLinkedNode <T>();
		_count = a._count;
		_head->next = makeLine(a);
	}


	const SingleLinkedList& operator=(const SingleLinkedList& rhs)
	{
		if (this != rhs)
		{
			::dispose(_head->next);
			_count = rhs._count;
			_head->next = makeLink(rhs);
		}
		return *this;
	}

	SingleLinkedNode<T>* makeLink(const SingleLinkedList& otherStr)
	{
		if (otherStr.empty()) return nullptr;

		SingleLinkedNode<T>* p = otherStr._head->next;
		SingleLinkedNode<T>* front = new SingleLinkedNode(p->item);
		SingleLinkedNode<T>* q = front, * t;
		p = p->next;
		while (p != nullptr)
		{
			t = new SingleLinkedNode<T>(p->item);
			q->next = t;
			q = t;
			p = p->next;
		}
		return front;
	}

	~SingleLinkedList() { ::dispose(_head); }

	int count() const {
		return _count;
	}

	int size() const {
		int n = 0;
		SingleLinkedNode<T>* p = _head->next;
		while (p != nullptr)
		{
			n++;
			p = p->next;
		}
		return n;
	}





	bool empty() const {
		return (_head->next == nullptr) && (_count == 0);
	}

	bool full() const {
		return false;
	}

	SingleLinkedNode<T>* findNode(int i) const {
		if ((i < 0) || (i >= _count))
			return nullptr;
		int n = 0;
		SingleLinkedNode<T>* q = _head->next;
		while (n < i)
		{
			n++;
			q = q->next;
		}
		return q;
	}

	const T& operator[](int i) const {
		SingleLinkedNode<T>* p = findNode(i);
		if (p == nullptr)
		{
			throw out_of_range("Index Out of Range Exception in SingleLinkedList:" + to_string(i));
		}

		return p->item;
	}

	T& operator[](int i) {
		SingleLinkedNode<T>* p = findNode(i);
		if (p == nullptr)
		{
			throw out_of_range("Index Out of Range Exception in SingleLinkedList:" + to_string(i));
		}

		return p->item;
	}

	void show(bool needTypename = false) const
	{
		if (needTypename)
			cout << "SingleLinkedList:";
		SingleLinkedNode<T>* q = _head->next;
		while (q != nullptr)
		{
			cout << q->item << "->";
			q = q->next;
		}

		cout << "|." << endl;
	}

	string str(bool needTypeName = false) const {
		ostringstream ss;
		if (needTypeName)
			ss << "SingleLinkedList:";
		SingleLinkedNode<T>* q = _head->next;
		while (q != nullptr) {
			cout << q->item << "->";
			q = q->next;
		}
		ss << "|.";
		return ss.str();
	}

	void insert(int i, const T& k)
	{
		SingleLinkedNode<T>* p = _head;
		SingleLinkedNode<T>* q = p->next;
		if (i < 0) i = 0;
		int j = 0;
		while (q != nullptr) {
			if (j == i) break;
			p = q;
			q = q->next;
			j++;
		}
		SingleLinkedNode<T>* t = new SingleLinkedNode<T>(k);
		t->next = p->next;
		p->next = t;
		_count++;
	}

	SingleLinkedNode<T>* backNode() const {
		SingleLinkedNode<T>* q = _head;
		while (q->next != nullptr) {
			q = q->next;
		}
		return q;
	}

	void push_back(const T& k)
	{
		SingleLinkedNode<T>* t = new SingleLinkedNode<T>(k);
		SingleLinkedNode<T>* p = backNode();
		p->next = t;
		_count++;
	}

	bool remove(const T& k)
	{
		SingleLinkedNode<T>* p = _head;
		SingleLinkedNode<T>* q = p->next;
		while (q != nullptr) {
			if (k == q->item)
			{
				p->next = q->next;
				delete q;
				_count--;
				return true;
			}
			p = q;
			q = q->next;
		}
		return false;
	}

	SingleLinkedNode<T>* findPreNode(int i) const {
		if ((i < 0) || i >= _count) return nullptr;
		int n = 0;
		SingleLinkedNode<T>* p = _head;
		SingleLinkedNode<T>* q = p->next;
		while (n < i)
		{
			n++;
			p = q;
			q = q->next;
		}
		return p;
	}

	void removeAt(int i)
	{
		SingleLinkedNode<T>* p = findPreNode(i);
		if (p == nullptr)
			throw out_of_range("Index Out Of Range Exception in SingleLinkedList:" + to_string(i));

		SingleLinkedNode<T>* q = p->next;
		p->next = q->next;
		delete q;
		_count--;
	}

	const SingleLinkedNode<T>* search(const T& k) const {
		SingleLinkedNode<T>* q = _head->next;
		while (q != nullptr)
		{
			if (k == q->item)
				return q;
			q = q->next;
		}
		return nullptr;
	}
};

template <typename T>
ostream& operator<<(ostream& os, const SingleLinkedList<T>& rhs)
{
	os << "SingleLinkedList:";
	if (!rhs.empty()) {
		SingleLinkedNode<T>* q = (rhs.head())->next;
		while (q != nullptr) {
			os << q->item << "->";
			q = q->next;
		}
		os << "|.";
		return os;
	}
}