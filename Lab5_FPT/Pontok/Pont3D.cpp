#include<cmath>
#include"Pont3D.h"

using namespace std;

// x and y are set by the Pont2D constructor
Pont3D::Pont3D(double x, double y, double z) : Pont2D(x, y), z(z) {
}

// the Pont2D copy constructor copies x and y
Pont3D::Pont3D(const Pont3D& other) : Pont2D(other), z(other.z) {
}

// the Pont2D destructor runs automatically after this one
Pont3D::~Pont3D() {
}

Pont3D& Pont3D::operator=(const Pont3D& other) {
	if (this != &other) {
		Pont2D::operator=(other);   // copies x and y
		z = other.z;
	}
	return *this;
}

// ===== Distance =====

// sqrt((x1 - x2)^2 + (y1 - y2)^2 + (z1 - z2)^2)
double Pont3D::tavolsag(const Pont3D& other) const {
	double dx = x - other.x;   // x and y are protected in Pont2D, so we can use them
	double dy = y - other.y;
	double dz = z - other.z;
	return sqrt(dx * dx + dy * dy + dz * dz);
}

double Pont3D::hossz() const {
	return sqrt(x * x + y * y + z * z);
}

// ===== == and != =====

bool Pont3D::operator==(const Pont3D& other) const {
	return x == other.x && y == other.y && z == other.z;
}

bool Pont3D::operator!=(const Pont3D& other) const {
	return !(*this == other);
}

// ===== Arithmetic: coordinate by coordinate =====

Pont3D Pont3D::operator+(const Pont3D& other) const {
	return Pont3D(x + other.x, y + other.y, z + other.z);
}

Pont3D Pont3D::operator-(const Pont3D& other) const {
	return Pont3D(x - other.x, y - other.y, z - other.z);
}

Pont3D Pont3D::operator*(const Pont3D& other) const {
	return Pont3D(x * other.x, y * other.y, z * other.z);
}

Pont3D Pont3D::operator/(const Pont3D& other) const {
	if (other.x == 0 || other.y == 0 || other.z == 0) {
		cout << "Hiba: osztas nullaval!" << endl;
		return Pont3D(0, 0, 0);
	}
	return Pont3D(x / other.x, y / other.y, z / other.z);
}

// ===== ++ and -- =====

Pont3D& Pont3D::operator++() {
	Pont2D::operator++();   // x + 1, y + 1
	z += 1;
	return *this;
}

Pont3D Pont3D::operator++(int) {
	Pont3D regi(*this);
	++(*this);
	return regi;
}

Pont3D& Pont3D::operator--() {
	Pont2D::operator--();   // x - 1, y - 1
	z -= 1;
	return *this;
}

Pont3D Pont3D::operator--(int) {
	Pont3D regi(*this);
	--(*this);
	return regi;
}

// ===== Reading and printing =====

ostream& operator<<(ostream& ki, const Pont3D& p) {
	ki << "(" << p.x << ", " << p.y << ", " << p.z << ")";
	return ki;
}

// reads three numbers: x, y, z
istream& operator>>(istream& be, Pont3D& p) {
	be >> (Pont2D&)p;   // the Pont2D >> reads x and y
	be >> p.z;
	return be;
}