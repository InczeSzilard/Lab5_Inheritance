#include "ListStack.h"

ListStack::ListStack() {
	top = nullptr;   // empty stack
}

void ListStack::torolMind() {
	while (top != nullptr) {
		Node* torlendo = top;
		top = top->succ;
		delete torlendo;
	}
}

ListStack::~ListStack() {
	torolMind();
}

// copies the nodes in the SAME order (top stays on top)
ListStack::ListStack(const ListStack& other) {
	top = nullptr;
	Node* utolso = nullptr;   // last node of the new list
	for (Node* p = other.top; p != nullptr; p = p->succ) {
		Node* uj = new Node(p->info, nullptr);
		if (top == nullptr) {
			top = uj;              // first node
		}
		else {
			utolso->succ = uj;     // append to the end
		}
		utolso = uj;
	}
}

ListStack& ListStack::operator=(const ListStack& other) {
	if (this != &other) {
		torolMind();
		Node* utolso = nullptr;
		for (Node* p = other.top; p != nullptr; p = p->succ) {
			Node* uj = new Node(p->info, nullptr);
			if (top == nullptr) {
				top = uj;
			}
			else {
				utolso->succ = uj;
			}
			utolso = uj;
		}
	}
	return *this;
}

// the new node goes in front of the old top
void ListStack::push(int x) {
	top = new Node(x, top);
}

int ListStack::pop() {
	if (isEmpty()) {
		cout << "Hiba: a verem ures!" << endl;
		return -1;
	}
	Node* torlendo = top;
	int x = top->info;
	top = top->succ;
	delete torlendo;
	return x;
}

int ListStack::peek() const {
	if (isEmpty()) {
		cout << "Hiba: a verem ures!" << endl;
		return -1;
	}
	return top->info;
}

bool ListStack::isEmpty() const {
	return top == nullptr;
}

// prints from the top to the bottom
void ListStack::print(ostream& ki) const {
	ki << "[teteje] ";
	for (Node* p = top; p != nullptr; p = p->succ) {
		ki << p->info << " ";
	}
	ki << "[alja]";
}