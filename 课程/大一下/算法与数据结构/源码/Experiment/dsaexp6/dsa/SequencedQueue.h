#pragma once
#include "pch.h"
#include "framework.h"
#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int QCapacity = 16;

template <typename T>
class SequencedQueue {
private:
	int _capacity;
	int _front;
	int _rear;
	T* _items;
public:
	SequencedQueue(int n = QCapacity)
	{
		cout << "constructing empty SequencedQueue object" << endl;
		_capacity = n + 1;
		_items = new T[_capacity];
		_front = 0;
		_rear = -1;
	}
	SequencedQueue(const SequencedQueue& otherq)
	{
		cout << "copy-constructing SequencedQueue object" << endl;
		_capacity = otherq._capacity;
		_items = new T[_capacity];
		_front = otherq._front;
		_rear = otherq._rear;

		int cnt = (_rear - _front + 1 + _capaity) % _capacity;
		for (int i = 0 , j ; i < cnt; i++)
		{
			j = (_front + i) % _capacity;
			_items[j] = otherq._items[j];
		}
	}

	int size() const {
		return (_rear - _front + _capacity) % _capacity;
	}

	int count() const {
		return (_rear - _front + _capacity) % _capacity;
	}

	bool empty() const
	{
		return _front == (_rear + 1) % _capacity;
	}

	bool full() const
	{
		return _front == (_rear + 2) % _capacity;
	}
};