#pragma once
#include "SingleLinkedList.h"
#include "SingleLinkedNode.h"
using namespace std;


class HashList {
private:
	SingleLinkedList<int>** _baseList;
	int _length;
public:
	HashList(int listsize = 10) :_length(listsize) {

	}

	~HashList() {

	}

	int Hash(int k) const {
		return k % _length;
	}

	void insert(int k) {

	}

	void insert_range(const int* pdata, int cnt) {

	}

	const SingleLinkedNode<int>* search(int k) const {

	}

	bool contains(int k) const {

	}


};