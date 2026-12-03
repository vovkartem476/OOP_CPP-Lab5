#pragma once
#include "Mammals.h"

class Animals : public Mammals
{
protected:
	string species;

public:
	Animals();
	Animals(string name, string species, int legcount);
	virtual ~Animals();

	string getSpecies() const;
	void setSpecies(string value);

	void describe() const override;
};
