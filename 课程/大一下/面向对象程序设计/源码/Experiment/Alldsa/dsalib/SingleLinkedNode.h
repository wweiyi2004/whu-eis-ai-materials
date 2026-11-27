#pragma once
#include <iostream>
using namespace std;

template <typename T>
struct SingleLinkedNode {
	T item;
	SingleLinkedNode<T>* next;

	SingleLinkedNode(const T&k):item{k},next{nullptr}{}

	SingleLinkedNode():next{nullptr}{}

	~SingleLinkedNode(){}
};