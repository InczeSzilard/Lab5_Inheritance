#include "StaticStack.h"

StaticStack::StaticStack(int capacity) {
	this->capacity = capacity;
	top = -1;                    // empty stack
	v = new int[capacity];
}

StaticStack::~StaticStack() {
	delete[] v;
}

StaticStack::StaticStack(const StaticStack& other) {
	capacity = other.capacity;
	top = other.top;
	v = new int[capacity];     // own array
	for (int i = 0; i <= top; i++) {
		v[i] = other.v[i];
	}
}

StaticStack& StaticStack::operator=(const StaticStack& other) {
	if (this != &other) {
		delete[] v;
		capacity = other.capacity;
		top = other.top;
		v = new int[capacity];
		for (int i = 0; i <= top; i++) {
			v[i] = other.v[i];
		}
	}
	return *this;
}

void StaticStack::push(int x) {
	if (isFull()) {
		cout << "Hiba: a verem megtelt, " << x << " nem fer bele!" << endl;
		return;
	}
	top++;
	v[top] = x;
}

int StaticStack::pop() {
	if (isEmpty()) {
		cout << "Hiba: a verem ures!" << endl;
		return -1;
	}
	int x = v[top];
	top--;
	return x;
}

int StaticStack::peek() const {
	if (isEmpty()) {
		cout << "Hiba: a verem ures!" << endl;
		return -1;
	}
	return v[top];
}

bool StaticStack::isEmpty() const {
	return top == -1;
}

bool StaticStack::isFull() const {
	return top == capacity - 1;
}

// prints from the top to the bottom
void StaticStack::print(ostream& ki) const {
	ki << "[teteje] ";
	for (int i = top; i >= 0; i--) {
		ki << v[i] << " ";
	}
	ki << "[alja]";
}