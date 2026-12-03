#include "Humans.h"

Humans::Humans() {
	profession = "Unknown";
}

Humans::Humans(string name, string profession, int legcount) : Mammals(name, legcount) {
	this->profession = profession;
}

Humans::~Humans() {
}

string Humans::getProfession() const {
	return profession;
}

void Humans::setProfession(string value) {
	profession = value;
}

void Humans::describe() const {
	cout << "Людина: " << name << ", професія: " << profession << " ,legCount: " << legcount << endl;
}
