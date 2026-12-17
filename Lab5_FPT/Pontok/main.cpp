#include<iostream>
#include"Pont2D.h"
#include"Pont3D.h"

using namespace std;

int main() {

	/*int n;
	cout << "Hany pont legyen?:";
	cin >> n;

	Pont2D* pontok = new Pont2D[n];

	for (int i = 0; i < n; ++i) {
		cout << i + 1 << ". pont (x,y): ";
		cin >> pontok[i];
	}

	cout << endl << "A pontok:" << endl;
	for (int i = 0; i < n; ++i) {
		cout << " " << i + 1 << " " << pontok[i] << endl;
	}

	cout << endl << "Tavolsagok:" << endl;
	for (int i = 0; i < n - 1; i++) {
		cout << "  " << pontok[i] << " - " << pontok[i + 1]
			<< " = " << pontok[i].tavolsag(pontok[i + 1]) << endl;
	}

	// ===== Operators, tested on the first two points =====
	if (n >= 2) {
		Pont2D a = pontok[0];   // copy constructor
		Pont2D b = pontok[1];

		cout << endl << "===== Operatorok: a = " << a << ", b = " << b << " =====" << endl;
		cout << "a + b = " << a + b << endl;
		cout << "a - b = " << a - b << endl;
		cout << "a * b = " << a * b << endl;
		cout << "a / b = " << a / b << endl;

		cout << boolalpha;
		cout << endl << "(< > <= >= az origotol valo tavolsag szerint)" << endl;
		cout << "|a| = " << a.hossz() << ", |b| = " << b.hossz() << endl;
		cout << "a <  b : " << (a < b) << endl;
		cout << "a <= b : " << (a <= b) << endl;
		cout << "a >  b : " << (a > b) << endl;
		cout << "a >= b : " << (a >= b) << endl;
		cout << "a == b : " << (a == b) << endl;
		cout << "a != b : " << (a != b) << endl;

		Pont2D t;
		cout << endl;
		t = a;   cout << "t = a   -> " << t << endl;
		t += b;  cout << "t += b  -> " << t << endl;
		t -= b;  cout << "t -= b  -> " << t << endl;
		t *= b;  cout << "t *= b  -> " << t << endl;
		t /= b;  cout << "t /= b  -> " << t << endl;

		Pont2D p(1, 1);
		Pont2D q;
		cout << endl << "p = " << p << endl;
		q = ++p;  cout << "q = ++p  ->  q = " << q << ", p = " << p << endl;
		q = p++;  cout << "q = p++  ->  q = " << q << ", p = " << p << endl;
		q = --p;  cout << "q = --p  ->  q = " << q << ", p = " << p << endl;
		q = p--;  cout << "q = p--  ->  q = " << q << ", p = " << p << endl;
	}

	delete[] pontok;*/
	// ===== Pont2D: n points in an array, n from the keyboard =====
	int n;
	cout << "Hany 2D pont legyen? ";
	cin >> n;

	Pont2D* pontok = new Pont2D[n];
	for (int i = 0; i < n; i++) {
		cout << i + 1 << ". pont (x y): ";
		cin >> pontok[i];
	}

	cout << endl << "A 2D pontok es a tavolsagok:" << endl;
	for (int i = 0; i < n; i++) {
		cout << "  " << i + 1 << ". " << pontok[i] << endl;
	}
	for (int i = 0; i < n - 1; i++) {
		cout << "  " << pontok[i] << " - " << pontok[i + 1]
			<< " = " << pontok[i].tavolsag(pontok[i + 1]) << endl;
	}
	delete[] pontok;

	// ===== Pont3D =====
	cout << endl << "===== Pont3D =====" << endl;
	Pont3D a(1, 2, 3);
	Pont3D b(4, 6, 15);
	Pont3D c(a);      // copy constructor
	Pont3D d;
	d = b;            // operator=

	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	cout << "c (a masolata) = " << c << endl;
	cout << "d = b utan: d = " << d << endl;

	cout << endl << "Tavolsag 3D-ben: a - b = " << a.tavolsag(b)
		<< "   (gyok(3^2 + 4^2 + 12^2) = gyok(169) = 13)" << endl;

	cout << endl << "a + b = " << a + b << endl;
	cout << "b - a = " << b - a << endl;
	cout << "a * b = " << a * b << endl;
	cout << "b / a = " << b / a << endl;

	cout << boolalpha << endl;
	cout << "a == c : " << (a == c) << endl;
	cout << "a != b : " << (a != b) << endl;
	cout << "a <  b : " << (a < b) << "   (orokolt operator, a 3D hossz szerint)" << endl;
	cout << "a >= b : " << (a >= b) << endl;

	Pont3D p(1, 1, 1);
	Pont3D q;
	cout << endl << "p = " << p << endl;
	q = ++p;  cout << "q = ++p  ->  q = " << q << ", p = " << p << endl;
	q = p++;  cout << "q = p++  ->  q = " << q << ", p = " << p << endl;
	q = --p;  cout << "q = --p  ->  q = " << q << ", p = " << p << endl;
	q = p--;  cout << "q = p--  ->  q = " << q << ", p = " << p << endl;

	Pont3D be;
	cout << endl << "Adj meg egy 3D pontot (x y z): ";
	cin >> be;
	cout << "Beolvasott pont: " << be << ", tavolsaga a-tol: " << be.tavolsag(a) << endl;

	return 0;
}