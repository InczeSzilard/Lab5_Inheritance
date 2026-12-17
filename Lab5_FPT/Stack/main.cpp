#include <iostream>
#include <string>
#include "StaticStack.h"
#include "ListStack.h"
using namespace std;

// works with ANY stack, because it gets an AbstractStack&
void teszt(AbstractStack& s, string nev) {
	cout << "===== " << nev << " =====" << endl;
	cout << "Ures? " << (s.isEmpty() ? "igen" : "nem") << endl;

	s.push(10);
	s.push(20);
	s.push(30);
	cout << "push 10, 20, 30:  " << s << endl;

	cout << "peek: " << s.peek() << endl;
	cout << "pop:  " << s.pop() << endl;
	cout << "Utana:            " << s << endl;
	cout << "Ures? " << (s.isEmpty() ? "igen" : "nem") << endl << endl;
}

int main() {
	StaticStack as(3);   // array stack with capacity 3
	ListStack ls;       // list stack

	teszt(as, "StaticStack");
	teszt(ls, "ListStack");

	// ===== isFull (only ArrayStack) =====
	cout << "===== isFull (ArrayStack, kapacitas 3) =====" << endl;
	as.push(40);
	cout << "push 40:  " << as << ", tele? " << (as.isFull() ? "igen" : "nem") << endl;
	as.push(50);   // full
	cout << endl;

	// ===== Copy constructor and operator= =====
	cout << "===== Masolo konstruktor es operator= =====" << endl;
	ListStack ls2(ls);     // copy constructor
	StaticStack as2;
	as2 = as;              // operator=
	ls2.push(99);          // changes only the copy
	cout << "ls  (eredeti): " << ls << endl;
	cout << "ls2 (masolat + 99): " << ls2 << endl;
	cout << "as2 (as masolata):  " << as2 << endl << endl;

	// ===== Emptying the stack =====
	cout << "===== Kiurites pop-pal =====" << endl;
	while (!ls2.isEmpty()) {
		cout << ls2.pop() << " ";
	}
	cout << endl;
	ls2.pop();   // error: empty
	cout << endl;

	// ===== Polymorphism: AbstractStack pointers =====
	cout << "===== Polimorfizmus =====" << endl;
	AbstractStack* vermek[2];
	vermek[0] = new StaticStack(5);
	vermek[1] = new ListStack();
	for (int i = 0; i < 2; i++) {
		vermek[i]->push(1);
		vermek[i]->push(2);
		cout << i + 1 << ". verem: " << *vermek[i] << endl;
	}
	for (int i = 0; i < 2; i++) {
		delete vermek[i];
	}
	cout << endl;

	// ===== operator>> =====
	cout << "===== Beolvasas =====" << endl;
	ListStack be;
	cout << "Hany szamot teszel a verembe, es melyeket? (pl. 4  1 2 3 4): ";
	cin >> be;
	cout << "A verem: " << be << endl;

	return 0;
}