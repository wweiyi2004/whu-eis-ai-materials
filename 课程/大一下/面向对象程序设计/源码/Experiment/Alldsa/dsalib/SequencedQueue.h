#pragma once
#include <iostream>
#include <memory>
using namespace std;

const int DefaultCapacity = 16;

template <typename T>
class SequencedQueue {
private:
	int _capacity;
	int _front, _rear;
	unique_ptr<T[]> _items;
public:
	SequencedQueue(int n = DefaultCapacity) {

	}

	SequencdQueue(const SequencedQueue& otherq) {

	}

	int count() const {

	}

	bool empty() const {

	}

	bool full() const {

	}

	void enqueue(const T& k) {
		
	}

	void increCapacity(int amount = DefaultCapacity) {
		
	}

	void dequeue() {

	}

	const T& front() const {

	}

	T& front() {

	}

	void show(bool needTypeName = false) const {

	}
};