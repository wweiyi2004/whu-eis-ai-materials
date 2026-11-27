#pragma once
#include "pch.h"
#include <iostream>
#include <algorithm>
#include <string>
#include <ostream>
#include <sstream>
#include <stdexcept>
using namespace std;

const int Lcapacity = 16;
template <typename T>
class SequencedList {
private:
	T * _items;
	int _count;
	int _capacity;
public:
	SequencedList(int c = Lcapacity)
	{
		_items = new T[c];
		_capacity = c;
		_count = 0;
	}
	template <typename ITR>
	
	SequencedList(const ITR first, int cnt)
	{
		ITR fr = (ITR)first;
		_count = cnt > 0 ? cnt : 1;
		_capacity = _count + Lcapacity;
		_items = new T[_capacity];
		for (int i = 0; i < cnt; i++)
		{
			_items[i] = *fr++;
		}
	}
	
	SequencedList(const SequencedList& a)
	{
		_capacity = a._capacity;
		_count = a._count;
		_items = new T[_capacity];
		for (int i = 0; i < _count; i++)
			_items[i] = a._items[i];
	}
	
	SequencedList operator=(const SequencedList& rhs)
	{
		if (this != &rhs)
		{
			delete[] _items;
			_capacity = rhs._capacity;
			_count = rhs._count;
			_items = new T[_capacity];
			for (int i = 0; i < _count; i++)
				_items[i] = rhs._items[i];
		}
		return *this;
	}

	~SequencedList() { delete[] _items; }

	int size() const {
		return _count;
	}

	bool empty() const {
		return _count == 0;
	}

	bool full(int cnt = 0) const {
		return _count + cnt >= _capacity;
	}

	int capacity() const {
		return _capacity;
	}

	void setCapacity(int newCapa)
	{
		T* newspace = new T[newCapa];
		if (_count > newCapa) _count = newCapa;//只复制和newCapa大小相同的数目
		for (int i = 0; i < _count; i++)
		{
			newspace[i] = _items[i];
		}
		delete[] _items;
		_items = newspace;
		_capacity = newCapa;
		
	}

	const T& operator[](int i) const {
		if (i >= 0 && i <= _count)
		{
			return _items[i];
		}
		else
		{
			throw out_of_range("Index Out Of Range Exception in SequencedList:" + to_string(i));
		}
	}

	T& operator[](int i)
	{
		if (i >= 0 && i <= _count)
		{
			return _items[i];
		}
		else
		{
			throw out_of_range("Index Out Of Range Exception in SequencedList:" + to_string(i));
		}
	}

	bool contains(const T& k) const {
		int j = index(k);
		if (j != -1) return true;
		else return false;
	}

	bool index(const T& k) const {
		int j = 0;
		while (j < _count && _items[j] != k)
			j++;
		if (j == _count)
			return -1;
		else
			return j;
	}

	void insert(int i, const T& k)
	{
		if (full())
		{
			setCapacity(2 * _capacity);
		}
		if (i < 0) i = 0;
		if (i > _count) i = _count;
		if (i < _count)
		{
			for (int j = _count - 1; j >= 1; j--)
			{
				_items[j + 1] = _items[j];
			}
		}
		_items[i] = k;
		_count++;
		return;
	}

	void push_back(const T& k)
	{
		if (full())
			setCapacity(2 * _capacity);
		_items[_count] = k;
		_count++;
	}

	void removeAt(int i)
	{
		if (i >= 0 && i < _count)
		{
			for (int j = i + 1; j < _count; j++)
				_items[j] = _items[j + 1];
			_count--;
		}
		else
		{
			throw out_of_range("Index Out Of Range Exception in SequencedList:" + to_string(i));
		}
	}

	void remove(const T& k)
	{
		int i = index(k);
		if (i != -1)
		{
			removeAt(i);
		}
		else
			throw out_of_range("值未找到，无法删除:");
	}

	string str(bool needTypeName = false) const {
		ostringstream ss;
		if (needTypeName)
			ss << "SequencedList:";
		if (!empty())
		{
			for (int i = 0; i < _count; i++)
				ss << _items[i] << " ";
		}
		ss << endl;
		return ss.str();
	}

	using iterator = T*;
	iterator begin() const {
		return _items;
	}
	iterator end() const {
		return _items + _count;
	}
};

template <typename T>
ostream& operator<<(ostream& os, const SequencedList<T>& rhs)
{
	os << "SequencedList:";
	if (!rhs.empty())
	{
		for (int i = 0; i < rhs.size(); i++)
		{
			os << rhs[i] << " ";
		}
	}
	os << endl;
	return os;
}



