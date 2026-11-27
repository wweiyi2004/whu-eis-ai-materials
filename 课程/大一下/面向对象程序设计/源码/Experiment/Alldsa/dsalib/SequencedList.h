#pragma once
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <ostream>
#include <sstream>
using namespace std;

const int DefaultCapacity = 16;

template <typename T>
class SequencedList {
private:
	T* _items;
	int _count;
	int _capacity;
public:
	//构造空顺序表，分配c个储存单元
	SequencedList(int c = DefaultCapacity) {
		_items = new T[c];
		_count = 0;
		_capacity = c;
	}


	//以一个数组的多个元素构造一个线性表
	template <typename ITR>
	SequencedList(ITR first, int cnt) {
		if (first != nullptr) {
			_capacity = cnt + DefaultCapacity;
			_count = cnt;
			_items = new T[_capacity];

			for (int i = 0; i < cnt; i++)
				_items[i] = *(first+i);

		}
		else {
			cout << "error" << endl;
		}
	}


	//拷贝构造函数
	SequencedList(const SequencedList& a) {
		if (this != &a)
		{
			_capacity = a._capacity;
			_count = a._count;
			_items = new T[_capacity];
			for (int i = 0; i < _count; i++)
				_items[i] = a._items[i];
		}
		else {
			cout << "error" << endl;
		}
	}


	//赋值运算符
	SequencedList& operator=(const SequencedList& a) {
		if (this == &a) return *this;
		_capacity = a._capacity;
		_count = a._count;
		_items = new T[_capacity];
		for (int i = 0; i < _count; i++)
			_items[i] = a._items[i];

		return *this;
	}


	//移动构造函数
	SequencedList(SequencedList&& a) noexcept {

	}


	//移动赋值运算符
	SequencedList& operator=(SequencedList&& a) noexcept {

	}


	//析构函数
	~SequencedList() {
		delete[] _items;
	}

	int size() const {
		return _capacity;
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
		_capacity = newCapa;
		if (_count > newCapa)
			_count = newCapa;
		T* newspace = new T[_capacity];
		for (int i = 0; i < _count; i++)
			newspace[i] = _items[i];

		delete[] _items;
		_items = newspace;
	}

	const T& operator[](int i) const {
		if (i<0 || i>_count)
		{
			cout << "error" << endl;
		}
		return _items[i];
	}

	T& operator[](int i) {
		if (i<0 || i>_count)
		{
			cout << "error" << endl;
		}
		return _items[i];
	}


	int index(const T& k) const {
		int idx = -1;
		int i = 0;
		while (i < _count && _items[i] != k) i++;
		if (i == _count)
			return idx;
		else
			return idx = i;
	}

	bool contains(const T& k) const {
		int idx = index(k);
		if (idx == -1)
			return false;
		else
			return true;
	}

	void insert(int i, const T& k) {
		if (i<0 || i>_count)
			cout << "error" << endl;
		if (full(1))
			setCapacity(_capacity + DefaultCapacity);
		
		//错过
		for (int j = _count; j > i; j--)
			_items[j] = _items[j - 1];
		_items[i] = k;
		_count++;

		return;
	}

	void push_back(const T& k) {
		if (full(1))
			setCapacity(_count + DefaultCapacity);

		

		_items[_count] = k;

		//_count位置应该在更改之后更改
		_count++;

	}

	void removeAt(int i) {
		if (i<0 || i>_count)
			cout << "error" << endl;
		for (int j = i; j < _count; j++)
			_items[j] = _items[j + 1];
		_count--;
	}

	void remove(const T& k) {
		int idx = index(k);
		if (idx == -1)
			cout << "error" << endl;
		else
			removeAt(k);
	}

	friend ostream& operator<<(ostream& os, const SequencedList<T>& rhs) {
		os << "SequencedList:";
		for (int i = 0; i < rhs.size(); i++)
			os << rhs[i] << " ";
		os << endl;
		return os;
	}

	string str(bool needTypeName = false) const {
		ostringstream ss;
		if (needTypeName)
			ss << "Sequnenced:";
		if (!empty())
		{
			for (int i = 0; i < _count; i++)
				ss << _items[i] << " ";
		}
		ss << endl;
		return ss.str();
	}

	using iterator = T*;
	using const_iterator = const T*;

	iterator begin() const {
		return _items;
	}

	iterator end() const {
		return (_items + _count);
	}

};