#pragma once
#include <iostream>
#include <memory>
using namespace std;

const int DefaultCapacity = 16;

template <typename T>
class SequencedStack {
private:
	const int EMPTY = -1;
	unique_ptr<T[]> _items;
	int _topidx;
	int _capacity;

public:
	SequencedStack(int initCapa = DefaultCapacity) {
		_capacity = initCapa;
		_items = make_unique<new T[_capacity]>);
		_topidx = -1;
	}

	SequencedStack(const SequencedStack& s) {
		_capacity = s._capacity;
		_items = make_unique<new T[_capacity]>;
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

	}

	bool full() const {

	}

	void push(const T& k) {

	}
	
	void increCapacity(int amount = DefaultCapacity) {

	}

	void pop() {

	}

	const T& top() const {

	}


	T& top() {

	}

	void show(bool showTypeName = false) const {

	}

};