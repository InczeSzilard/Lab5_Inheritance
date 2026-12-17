#include"Pont2D.h"
#include<cmath>
#include<iostream>

using namespace std;

Pont2D::Pont2D(double x, double y):x(x),y(y){}

Pont2D::Pont2D(const Pont2D& other):x(other.x),y(other.y){}

Pont2D::~Pont2D() {}

Pont2D& Pont2D::operator=(const Pont2D& other) {
	if (this != &other) {
		x = other.x;
		y = other.y;
	}
	return *this;
}

double Pont2D::tavolsag(const Pont2D& other) const {
	double dx = x - other.x;
	double dy = y - other.y;
	return sqrt(dx * dx + dy * dy);
}

double Pont2D::hossz() const {
	return sqrt(x * x + y * y);
}

bool Pont2D::operator<(const Pont2D& other) const {
	return hossz() < other.hossz();
}

bool Pont2D::operator<=(const Pont2D& other) const {
	return !(*this > other);
}

bool Pont2D::operator>(const Pont2D& other) const {
	return other < *this;
}

bool Pont2D::operator>=(const Pont2D& other) const {
	return !(*this < other);
}

bool Pont2D::operator==(const Pont2D& other) const {
	return x == other.x && y == other.y;
}

bool Pont2D::operator!=(const Pont2D& other) const {
	return !(*this == other);
}

Pont2D Pont2D::operator+(const Pont2D& other) const {
	return Pont2D(x + other.x, y + other.y);

}

Pont2D Pont2D::operator-(const Pont2D& other) const {
	return Pont2D(x - other.x, y - other.y);

}

Pont2D Pont2D::operator*(const Pont2D& other) const {
	return Pont2D(x * other.x, y * other.y);
}

Pont2D Pont2D::operator/(const Pont2D& other) const {
	if (other.x == 0 || other.y == 0) {
		cout << "Hiba: osztas nullaval!" << endl;
		return Pont2D(0, 0);
	}
	return Pont2D(x / other.x, y / other.y);

}

Pont2D& Pont2D::operator+=(const Pont2D& other)  {
	*this = *this + other;
	return *this;
}

Pont2D& Pont2D::operator-=(const Pont2D& other) {
	*this = *this - other;
	return *this;
}

Pont2D& Pont2D::operator*=(const Pont2D& other) {
	*this = *this * other;
	return *this;
}

Pont2D& Pont2D::operator/=(const Pont2D& other) {
	*this = *this / other;
	return *this;
}

Pont2D Pont2D::operator++() {
	x += 1;
	y += 1;
	return *this;
}

Pont2D Pont2D::operator++(int) {
	Pont2D regi(*this);
	x += 1;
	y += 1;
	return regi;
}

Pont2D Pont2D::operator--() {
	x -= 1;
	y -= 1;
	return *this;
}

Pont2D Pont2D::operator--(int) {
	Pont2D regi(*this);
	x -= 1;
	y -= 1;
	return regi;
}

ostream& operator<<(ostream& ki, const Pont2D& p)  {
	ki << "(" << p.x<<", " << p.y << ")";
	return ki;
}

istream& operator>>(istream& be, Pont2D& p) {
	be >> p.x >> p.y;
	return be;
}