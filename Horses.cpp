#include "Horses.h"

Horses::Horses() {
	breed = "Unknown";
}

Horses::Horses(string name, string breed, int legcount) : Animals(name, "Кінь", legcount) {
	this->breed = breed;
}

Horses::~Horses() {
}

string Horses::getBreed() const {
	return breed;
}

void Horses::setBreed(string value) {
	breed = value;
}

void Horses::describe() const {
	cout << "Кінь: " << name << ", порода: " << breed << " ,LegCount: " << legcount << endl;
}
