#pragma once
#include"AbstractStack.h"
#include <iostream>

class StaticStack :public AbstractStack {
private:
	int top;
	int capacity;
	int* v;
public:
	StaticStack(int capacity = 0);
	~StaticStack();
	StaticStack(const StaticStack& other);
	StaticStack& operator=(const StaticStack& other);

	void push(int x) override;
	int pop() override;
	int peek() const override;
	bool isEmpty() const override;
	bool isFull() const;
	void print(ostream& ki= cout) const override;

};