#pragma once
#include <iostream>
#include <string>
#include <algorithm>
#include <ostream>
#include <sstream>
#include <stdexcept>
using namespace std;

const int SCapacity = 16;

template <typename T>
class SequencedStack {
private:
	const int EMPTY = -1;
	T* _items;
	int _topidx;
	int _capacity;
public:
	SequencedStack(int initCapa = SCapacity)
	{
		_capacity = initCapa;
		_items = new T[_capacity];
		_topidx = EMPTY;
	}
	SequencedStack(const SequencedStack<T>& s)//这里多加了一点东西，希望以后能看见
	{
		_capacity = s._capacity;
		_items = new T[_capacity];
		_topidx = s._topidx;
		for (int i = 0; i <= _topidx; i++)
			_items[i] = s._items[i];
	}

	int size() const {
		return _topidx + 1;
	}

	int count() const {
		return _topidx + 1;
	}

	bool empty() const {
		return _topidx == EMPTY;
	}
	bool full() const {
		return _topidx >= _capacity - 1;
	}

	void increCapacity(int amount = SCapacity)
	{
		_capacity += amount;
		int cnt = _topidx + 1;
		T* newspace = new T[_capacity];
		for (int i = 0; i < cnt; i++)
		{
			newspace[i] = _items[i];
		}
		delete[] _items;
		_items = newspace;
	}

	void push(const T& k)
	{
		if (full()) increCapacity(SCapacity);
		_topidx++;
		_items[_topidx] = k;
	}

	void pop()
	{
		if (!empty())
		{
			_topidx--;
			return;
		}
		else
			throw underflow_error("Stack is empty:");
	}

	const T& top() const {
		if (!empty())
		{
			return _items[_topidx];
		}
		else
			throw underflow_error("Stack is empty:");
	}

	T& top()
	{
		if (!empty())
		{
			return _items[_topidx];
		}
		else
			throw underflow_error("Stack is empty:");
	}

	void show(bool showTypeName = false) const {
		if (showTypeName)
			cout << "SequencedStack:";
		if (!empty())
		{
			for (int i = _topidx; i >= 0; i--)
				cout << _items[i] << "->";
		}
		cout << "|." << endl;
	}

	string str(bool showTypeName = false) const {
		ostringstream ss;
		if (showTypeName)
			ss << "SequencedStack:";
		if (!empty())
		{
			for (int i = _topidx; i >= 0; i--)
				ss << _items[i] << "->";
		}
		ss << "|." << endl;
		return ss.str();
	}



};