#include<iostream>
#include"Alkalmazott.h"
#include"Manager.h"
using namespace std;

int main() {
	/*Alkalmazott a;
	Alkalmazott b(10, 40);
	Alkalmazott c(b);
	Alkalmazott d;
	d = b;

	cout << "a: " << a << endl;
	cout << "b: " << b << endl;
	cout << "c: " << c << endl;
	cout << "d: " << d << endl;

	cout << "Add meg az oraberet es az oraszamot: ";
	cin >> a;
	cout << "a: " << a << endl;*/


	// ===== Alkalmazott: hourly wage and salary =====
	Alkalmazott a(10, 40);   // 10 per hour, 40 hours
	cout << "===== Alkalmazott =====" << endl;
	cout << "Oraber:   " << a.getOraber() << endl;
	cout << "Fizetes:  " << a.getFizetes() << "   (10 * 40)" << endl;

	// ===== Manager: hourly wage and salary =====
	Manager m(10, 40, 5);    // 10 per hour, 40 hours, 5 employees
	cout << endl << "===== Manager =====" << endl;
	cout << "Oraber:   " << m.getOraber() << endl;
	cout << "Fizetes:  " << m.getFizetes() << "   (10 * 40 + 50%)" << endl;
	cout << "Beosztottak szama: " << m.getBeosztottakSzama() << endl;

	// ===== Copy constructor, operator=, operator<< =====
	cout << endl << "===== Masolo konstruktor, operator=, operator<< =====" << endl;
	Manager m2(m);   // copy constructor
	Manager m3;
	m3 = m;          // operator=
	cout << "m:  " << m << endl;
	cout << "m2: " << m2 << endl;
	cout << "m3: " << m3 << endl;

	// ===== operator>> =====
	cout << endl << "===== operator>> =====" << endl;
	Manager uj;
	cout << "Add meg a manager oraberet, oraszamat es beosztottjai szamat: ";
	cin >> uj;
	cout << "Beolvasott manager: " << uj << endl;

	return 0;
}