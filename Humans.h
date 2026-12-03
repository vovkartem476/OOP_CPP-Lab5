#pragma once
#include "Mammals.h"

class Humans : public Mammals
{
protected:
	string profession;

public:
	Humans();
	Humans(string name, string profession, int legcount);
	virtual ~Humans();

	string getProfession() const;
	void setProfession(string value);

	void describe() const override;
};
