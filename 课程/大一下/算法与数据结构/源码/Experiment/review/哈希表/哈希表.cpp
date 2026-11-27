#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

class HashList {
private:
	list<int>** baseList;
	int _length;
public:
	HashList(int listsize = 10):_length(listsize) {
		baseList = new list<int>*[listsize];
		for (int i = 0; i < _length; i++)
			baseList[i] = new list<int>;
	}

	~HashList() {
		for (int i = 0; i < _length; i++)
			delete baseList[i];
		delete[] baseList;
	}
	int Hash(int k) const {

	}
	void insert_range(const int* pdata, int cnt) {

	}

};


int main()
{

}