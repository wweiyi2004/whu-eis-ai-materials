#pragma once
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <stdexcept>
using namespace std;

const int npos = -1;
const int StrCapacity = 32;

class SString {
private:
	int _length;
	int _capacity;
	unique_ptr<char[]> _items;

	bool full(int cnt = 0) const {
		return _length + cnt + 1 == _capacity;
	}

	void increCapacity(int amount = StrCapacity) {
		_capacity += amount;

		auto newspace = make_unique<char[]>(_capacity);

		for (int i = 0; i <= _length; i++)
			newspace[i] = _items[i];

		_items.reset();
		_items = move(newspace);
	}
public:

	SString(int capa = StrCapacity)
	{
		_capacity = capa;
		_items = make_unique<char[]>(_capacity);
		_items[0] = '\0';
		_length = 0;
	}

	SString(const char* first, int cnt = npos)
	{
		if (cnt == npos) {
			int len = 0;
			while (*(first + len) != '\0')
				len++;
			_length = len;
		}
		else
			_length = cnt;
		_capacity = _length + StrCapacity;
		_items = make_unique<char[]>(_capacity);
		for (int i = 0; i < _length; i++)
			_items[i] = *first++;

		_items[_length] = '\0';
	}
	SString(const SString& str)
	{
		_length = str._length;
		_capacity = str._capacity;
		_items = make_unique<char[]>(_capacity);
		for (int i = 0; i <= _length; i++)
			_items[i] = str._items[i];
	}


	SString(SString&& str) {
		*this = move(str);
	}

	SString& insert(int i, const SString& s2)
	{
		SString sub1 = substr(0, i);
		SString sub2 = substr(i, _length - i);
		SString newstr(_length + s2._length + StrCapacity);
		newstr.append(sub1);
		newstr.aapend(s2);
		newstr.append(sub2);
		_length = newstr._length;
		_capacity = newstr._capacity;
		_items.reset();
		_items = move(newstr._items);
		return *this;
	}

	SString& operator=(const SString& other)
	{
		if (this != &other)
		{
			_items.reset();
			_length = other._length;
			_capacity = other._capacity;
			_items = make_unique<char[]>(_capacity);

			for (int i = 0; i <= _length; i++)
				_items[i] = other._items[i];
		}
		return *this;
	}

	int length() const {
		return _length;
	}

	int capacity() const {
		return _capacity - 1;
	}

	bool empty() const {
		return _length == 0;
	}

	char operator[](int i) const {
		if (i < 0 || i >= _length) {
			throw out_of_range("index out of range:");
		}
		return _items[i];
	}

	char& operator[](int i) {
		if (i < 0 || i >= _length) {
			throw out_of_range("index out of range:");
		}
		return _items[i];
	}
	SString& append(int cnt, char c) {
		if (full(cnt))
			increCapacity(cnt + StrCapacity);
		int j = _length;
		for (int i = 0; i < cnt; i++)
		{
			_items[j++] = c;
			_length++;
		}
		_items[_length] = '\0';
		return *this;
	}

	SString& append(const SString& s2) {
		if (!s2.empty()) {
			int len2 = s2._length;
			if (full(len2))
				increCapacity(len2 + StrCapacity);
			for (int i = 0; i <= len2; i++)
				_items[_length + i] = s2._items[i];
			_length += len2;
		}

		return *this;
	}

	SString& operator=(SString&& rhs)
	{
		if (this != &rhs) {
			_items.reset();
			_items = move(rhs._items);
			_length = rhs._length;
			_capacity = rhs._capacity;
			rhs._length = 0;
			rhs._capacity = 0;
		}
		return *this;
	}
	SString substr(int idx, int len) const {
		int j = 0;
		if (idx < 0)
			idx = 0;
		SString newstr(len + StrCapacity);
		if (idx >= 0 && len > 0 && (idx + len <= _length)){
			while (j < len) {
				newstr._items[j]=_items[idx+j];
				j++;
			}
			newstr._length = len;
			newstr._items[len] = '\0';
		}
		return newstr;
	}

	int find(const SString& substr) const {
		int i = 0, j = 0;
		bool found = false;
		int sublen = substr.length();
		if (sublen == 0)
			return 0;
		while (i < _length - sublen) {
			j = 0;
			while (j < sublen && _items[i + j] == substr._items[j])
				j++;
			if (j >= sublen) {
				found = true;
				break;
			}
			else
				i++;
		}
		if (found)
			return i;
		else
			return npos;
	}

	const char* c_str() const {
		return _items.get();
	}

	const char* c_str() const {
		return _items.get();
	}


};

ostream& operator<<(ostream& os, const SString& rhs)
{
	os << rhs.c_str();
	return os;
}

SString operator+(const SString& s1, const SString& s2)
{
	SString newstr(s1.length() + s2.length() + StrCapacity);
	newstr.append(s1);
	newstr.append(s2);
	return newstr;
}

