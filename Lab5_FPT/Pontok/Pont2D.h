#pragma once
#include<iostream>
using namespace std;

class Pont2D{
protected:
	double x;
	double y;
public:
	Pont2D(double x = 0, double y = 0);
	Pont2D(const Pont2D& other);
	virtual~Pont2D();
	Pont2D& operator=(const Pont2D& other);

	double getX() const { return x; }
	double getY() const { return y; }

	double tavolsag(const Pont2D& other) const;

	virtual double hossz() const;

	bool operator<(const Pont2D& other) const;
	bool operator<=(const Pont2D& other) const;
	bool operator>(const Pont2D& other) const;
	bool operator>=(const Pont2D& other) const;
	bool operator==(const Pont2D& other) const;
	bool operator!=(const Pont2D& other) const;

	Pont2D operator+(const Pont2D& other) const;
	Pont2D operator-(const Pont2D& other) const;
	Pont2D operator*(const Pont2D& other) const;
	Pont2D operator/(const Pont2D& other) const;

	Pont2D& operator+=(const Pont2D& other);
	Pont2D& operator-=(const Pont2D& other);
	Pont2D& operator*=(const Pont2D& other);
	Pont2D& operator/=(const Pont2D& other);

	Pont2D operator++();
	Pont2D operator++(int);
	Pont2D operator--();
	Pont2D operator--(int);

	friend ostream& operator<<(ostream& ki, const Pont2D& p);
	friend istream& operator>>(istream& be,  Pont2D& p);



};