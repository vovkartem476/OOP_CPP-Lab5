#pragma once
#include "Animals.h"

class Horses : public Animals
{
private:
	string breed;

public:
	Horses();
	Horses(string name, string breed, int legcount);
	virtual ~Horses();

	string getBreed() const;
	void setBreed(string value);

	void describe() const override;
};
