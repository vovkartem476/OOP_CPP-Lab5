#include "Animals.h"

Animals::Animals() {
	species = "Unknown";
	legcount = 0;
}

Animals::Animals(string name, string species, int legcount) : Mammals(name, legcount) {
	this->species = species;
}

Animals::~Animals() {
}

string Animals::getSpecies() const {
	return species;
}

void Animals::setSpecies(string value) {
	species = value;
}

void Animals::describe() const {
	cout << "Тварина: " << name << ", вид: " << species << " ,Кількість ніг: " << legcount << endl;
}
