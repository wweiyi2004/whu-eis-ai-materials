#pragma once
#include "pch.h"
#include "framework.h"
#include <iostream>
#include <string>
#include <algorithm>
#include <stdexcept>
using namespace std;
template <typename T>
class LineList {
private:
	T* _items;
	int _count;
	int _capacity;
public:
	LineList(int c = 16)
	{
		_items = new T[c];
		_capacity = c;
		_count = 0;
	}
	template <typename ITR>
	LineList(const ITR first, int cnt)
	{
		ITR fr = (ITR)first;
		_count = cnt > 0 ? cnt : 1;
		_capacity = _count + 16;
		_items = new T[_capacity];
		for (int i = 0; i < cnt; i++)
		{
			_items[i] = *fr++;
		}
	}
	LineList(const LineList& a)
	{
		_count = a._count;
		_capacity = a._capacity;
		_items = new T[_capacity];
		for (int i = 0; i < _count; i++)
		{
			_items[i] = a._items[i];
		}
	}
	LineList& operator=(const LineList& rhs)
	{
		if (this != &rhs)
		{
			delete[] _items;
			_capacity = rhs._capacity;
			_count = rhs._count;
			_items = new T[_capacity];
			for (int i = 0; i < _count; i++)
			{
				_items[i] = rhs.items[i];
			}
		}
		return *this;
	}
	~LineList() { delete[] _items; }
	int size()
	{
		return _count;
	}
	bool empty()
	{
		return _count == 0;
	}
	bool full(int cnt = 0)
	{
		return _count + cnt >= _capacity;
	}
	int capacity()
	{
		return _capacity;
	}
	void setCapacity(int newCapa)
	{
		T* newspace = new T[newCapa];
		if (_count > newCapa)
			_count = newCapa;
		for (int i = 0; i < _count; i++)
			newspace[i] = _items[i];
		delete[] _items;
		_items = newspace;
		_capacity = newCapa;
	}
	const T& operator[](int i)
	{
		if (i >= 0 && i <= _count) return _items[i];
		else
		{
			throw out_of_range("Index Out Of Range Exception in LineList:" + to_string(i));
		}
	}
	T& operator[](int i)
	{
		if (i >= 0 && i <= _count) 
		return _items[i];
		else
		{
			throw out_of_range("Index Out Of Range Exception in LineList:" + to_string(i));
		}
	};
	bool contains(const T& k)
	{
		int j = index(k);
		if (j != -1) return true;
		else return false;
	}
	int index(const T& k)
	{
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
			for (int j = _count - 1; j >= i; j--)
				_items[j + 1] = _items[j];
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
		for (int j = i + 1; j < _count; j++)
		{
			_items[j - 1] = _items[j];
		}
		_count--;
	}
	void remove(const T& k)
	{
		int i = index(k);
		if (i != -1)
		{
			for (int j = i + 1; j < _count; j++)
			{
				_items[j - 1] = _items[j];
			}
			_count--;
		}
		else
			throw out_of_range("值未找到，无法删除:");
	}
	ostream& operator<<(ostream& os, const LineList <T>& rhs)
	{
		os << "LineList:";
		if (!rhs.empty())
		{
			for (int i = 0; i < rhs._count(); i++)
			{
				os << rhs[i] << " ";
			}
		}
		cout << endl;
		return os;
	}
};
