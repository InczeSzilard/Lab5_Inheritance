#include"Manager.h"

Manager::Manager(double oraber, int oraszam, int beosztottakSzama) : Alkalmazott(oraber,oraszam), beosztottakSzama(beosztottakSzama){}

Manager::Manager(const Manager& other) :Alkalmazott(other), beosztottakSzama(other.beosztottakSzama) {}

Manager::~Manager(){}

Manager& Manager::operator=(const Manager& other) {
	if (this != &other) {
		Alkalmazott::operator=(other);
		beosztottakSzama = other.beosztottakSzama;
	}
	return *this;
}

double Manager::getFizetes() const {
	double alap = Alkalmazott::getFizetes();
	return alap+alap * 0.5;
}

istream& operator>>(istream& be, Manager& m) {
	be >> (Alkalmazott&)m;
	be >> m.beosztottakSzama;
	return be;
}

ostream& operator<<(ostream& ki, const Manager& m) {
	ki << (const Alkalmazott&)m;
	ki << " , beosztottak szama: " << m.beosztottakSzama;
	return ki;
}