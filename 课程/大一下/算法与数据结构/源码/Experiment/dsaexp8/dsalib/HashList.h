#pragma once
#include <iostream>
#include <cstdio>
#include <algorithm>
#include "SingleLinkedList.h"
using namespace std;


class HashList {
private:
	SingleLinkedList<int>** _baseList;
	unsigned int _length;
public:
	HashList(int listsize = 10)
	{
		_length = listsize;
		_baseList = new SingleLinkedList<int> *[_length];
		for (int i = 0; i < _length; i++)
		{
			_baseList[i] = new SingleLinkedList<int>();
		}
	}
	~HashList()
	{
		for (int i = 0; i < _length; i++)
			delete _baseList[i];
		delete[] _baseList;
	}
	int Hash(int k) const {
		return k % _length;
	}
	void insert(int k)
	{
		int i = Hash(k);
		_baseList[i]->push_back(k);
	}

	void insert_range(const int* pdata, int cnt)
	{
		int i = 0;
		for (int j = 0; j < cnt; j++)
		{
			i = Hash(pdata[j]);
			_baseList[i]->push_back(pdata[j]);
		}
	}

	const SingleLinkedNode<int>* search(int k)const {
		int i = Hash(k);
		return _baseList[i]->search(k);
	}

	bool contains(int k) const {
		SingleLinkedNode<int>* q = (SingleLinkedNode<int>*) search(k);
		if (q != nullptr) return true;
		else return false;
	}

	bool remove(int k)
	{
		int i = Hash(k);
		return _baseList[i]->remove(k);
	}

	void show() const {
		for (int i = 0; i < _length; i++)
		{
			cout << "BaseList[" << i << "]=";
			cout << _baseList[i]->str() << endl;
		}
	}
};

