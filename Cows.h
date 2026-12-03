#pragma once
#include "Animals.h"

class Cows : public Animals
{
private:
	double milkPerDay;

public:
	Cows();
	Cows(string name, double milkPerDay, int legcount);
	virtual ~Cows();

	double getMilkPerDay() const;
	void setMilkPerDay(double value);

	void describe() const override;
};
