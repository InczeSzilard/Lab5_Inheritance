#pragma once
#include<iostream>	
using namespace std;

class Alkalmazott {
private:
	double oraber;
	int oraszam;
public:
	Alkalmazott(double oraber = 5.5, int oraszam = 0);
	Alkalmazott(const Alkalmazott& other);
	Alkalmazott& operator=(const Alkalmazott& other);
	virtual~Alkalmazott();

	virtual double getFizetes()const  { return oraber * oraszam; }
	int getOraszam()const  { return oraszam; }
	double getOraber() const { return oraber; }

	friend istream& operator>>(istream& be, Alkalmazott& a);
	friend ostream& operator<<(ostream& ki, const Alkalmazott& a);

};