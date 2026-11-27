#pragma once
#include <iostream>
#include <algorithm>
#include <string>
#include <stdexcept>
#include <sstream>
#include <ostream>
using namespace std;

template <typename T>

struct SingleLinkedNode {
	T item;
	SingleLinkedNode<T>* next;
	SingleLinkedNode(const T& k) :item(k), next(nullptr) {}
	SingleLinkedNode() :next(nullptr), item{} {}
	~SingleLinkedNode() {}
};

template <typename T>
void dispose(SingleLinkedNode<T>* first) {
	SingleLinkedNode <T>* q = first;
	SingleLinkedNode<T>* p;
	while (q != nullptr)
	{
		p = q;
		q = q->next;
		delete p;
	}
}