#include "Cows.h"

Cows::Cows() {
	milkPerDay = 0;
}

Cows::Cows(string name, double milkPerDay, int legcount) : Animals(name, "Корова", legcount) {
	this->milkPerDay = milkPerDay;
}

Cows::~Cows() {
}

double Cows::getMilkPerDay() const {
	return milkPerDay;
}

void Cows::setMilkPerDay(double value) {
	milkPerDay = value;
}

void Cows::describe() const {
	cout << "Корова: " << name << ", надій: " << milkPerDay << " л/день" << " ,LegCount: " << legcount << endl;
}
