#pragma once
#include<iostream>
#include"Alkalmazott.h"

class Manager :public Alkalmazott {
private:
	int beosztottakSzama;
public:
	Manager(double oraber = 5.5, int oraszam = 0, int beosztottakSzama = 0);
	Manager(const Manager& other);
	Manager& operator=(const Manager& other);
	~Manager();

	int getBeosztottakSzama() const  { return beosztottakSzama; }

	double getFizetes() const override;

	friend istream& operator>>(istream& be, Manager& m);
	friend ostream& operator<<(ostream& ki, const Manager& m);
};