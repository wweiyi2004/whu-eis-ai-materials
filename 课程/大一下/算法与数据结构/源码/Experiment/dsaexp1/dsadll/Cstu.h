#pragma once
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <ostream>
#include <sstream>
using namespace std;


class Cstu {
private:
	int _id;
	string _name;
	float _age;
	double _score;
public:
	Cstu(int id, string name, float age, double score) :_id(id), _age(age), _score(score) { _name = name; }
	int showid()const { return _id; }
	string showname() const { return _name; }
	float showage() const { return _age; }
	double showscore() const { return _score; }
	string str(bool open = false) 
	{
		ostringstream ss;
		ss << "Cstu中的元素分别为:" << endl;
		ss << "id:" << _id << endl;
		ss << "name:" << _name << endl;
		ss << "age:" << _age << endl;
		ss << "score: " << _score << endl;
		
		return ss.str();
	}


};

ostream& operator<<(ostream& os, const Cstu& s) {
	os << "Cstu中的元素分别为:" << endl;
	os << "id:" << s.showid() << endl;
	os << "name:" << s.showname() << endl;
	os << "age:" << s.showage() << endl;
	os << "score:" << s.showscore() << endl;
	
	return os;
}