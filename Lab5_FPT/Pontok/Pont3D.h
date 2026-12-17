#pragma once
#include"Pont2D.h"

class Pont3D : public Pont2D {
private:
	double z;

public:
	Pont3D(double x = 0, double y = 0, double z = 0);
	Pont3D(const Pont3D& other);
	~Pont3D();
	Pont3D& operator=(const Pont3D& other);

	double getZ() const { return z; }


	double tavolsag(const Pont3D& other) const;

	
	double hossz() const override;

	
	bool operator==(const Pont3D& other) const;
	bool operator!=(const Pont3D& other) const;

	Pont3D operator+(const Pont3D& other) const;
	Pont3D operator-(const Pont3D& other) const;
	Pont3D operator*(const Pont3D& other) const;
	Pont3D operator/(const Pont3D& other) const;

	Pont3D& operator++();      
	Pont3D operator++(int);   
	Pont3D& operator--();      
	Pont3D operator--(int);    

	friend ostream& operator<<(ostream& ki, const Pont3D& p);
	friend istream& operator>>(istream& be, Pont3D& p);
};