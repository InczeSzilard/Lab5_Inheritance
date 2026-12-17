#pragma once
#include "AbstractStack.h"

// Stack stored in a singly linked list (SZLL)
class ListStack : public AbstractStack {
private:
	// nested (inner) class: only ListStack uses it
	class Node {
	private:
		int info;     // the value
		Node* succ;   // the next node (successor)
	public:
		Node(int info, Node* succ) : info(info), succ(succ) {}
		friend class ListStack;   // ListStack can use info and succ
	};

	Node* top;   // the top of the stack = the first node of the list

	void torolMind();   // deletes every node

public:
	ListStack();
	~ListStack();
	ListStack(const ListStack& other);
	ListStack& operator=(const ListStack& other);

	void push(int x) override;
	int pop() override;
	int peek() const override;
	bool isEmpty() const override;
	void print(ostream& ki = cout) const override;
};