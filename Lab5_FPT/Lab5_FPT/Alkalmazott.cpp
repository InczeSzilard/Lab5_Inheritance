#include<iostream>
#include "Alkalmazott.h"

Alkalmazott::Alkalmazott(double oraber, int oraszam) : oraber(oraber), oraszam(oraszam){}

Alkalmazott::Alkalmazott(const Alkalmazott& other):oraber(other.oraber), oraszam(other.oraszam){}

Alkalmazott& Alkalmazott::operator=(const Alkalmazott& other) {
	if (this != &other) {
		oraber = other.oraber;
		oraszam = other.oraszam;
	}
	return *this;
}

Alkalmazott::~Alkalmazott() {}

istream& operator>>(istream& be, Alkalmazott& a) {
	be >> a.oraber >> a.oraszam;
	return be;
}

ostream& operator<<(ostream& ki,const Alkalmazott& a) {
	ki << "Oraber: " << a.oraber << ", oraszam: " << a.oraszam
		<< ", fizetes: " << a.getFizetes();
	return ki;
}