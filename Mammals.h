#pragma once
#include <iostream>
#include <string>

using namespace std;

class Mammals
{
protected:
	string name;
	int legcount;

public:
	Mammals();
	Mammals(string name, int legcount);
	virtual ~Mammals();

	string getName() const;
	void setName(string value);
	int getLegCount() const;
	void setLegCount(int val);

	virtual void describe() const = 0;
};
