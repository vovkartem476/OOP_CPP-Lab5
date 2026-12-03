#include "Mammals.h"

Mammals::Mammals() {
	name = "Unknown";
	legcount = 0;
}

Mammals::Mammals(string name, int legcount) {
	this->name = name;
	this->legcount = legcount;
}

Mammals::~Mammals() {
}

string Mammals::getName() const {
	return name;
}

void Mammals::setName(string value) {
	name = value;
}

int Mammals::getLegCount() const {
	return legcount;
}

void Mammals::setLegCount(int val) {
	legcount = val;
}
