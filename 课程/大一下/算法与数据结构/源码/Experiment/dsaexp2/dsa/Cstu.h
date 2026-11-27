#pragma once
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <ostream>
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
	
};