#pragma once
#include <iostream>
using namespace std;

class AbstractStack {
public:
	virtual ~AbstractStack() {}

	virtual void push(int x) = 0;
	virtual int pop() = 0;
	virtual int peek() const = 0;
	virtual bool isEmpty() const = 0;
	virtual void print(ostream& ki = cout) const = 0;

	friend ostream& operator<<(ostream& ki, const AbstractStack& s);
	friend istream& operator>>(istream& be, AbstractStack& s);
};

inline ostream& operator<<(ostream& ki, const AbstractStack& s) {
	s.print(ki);
	return ki;
}

inline istream& operator>>(istream& be, AbstractStack& s) {
	int n, x;
	be >> n;
	for (int i = 0; i < n; i++) {
		be >> x;
		s.push(x);
	}
	return be;
}