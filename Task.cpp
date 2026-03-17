#include"dishwasher.h"
#include"pile.h"
#include<string>
int main()
{
	
	dishwasher<string> p1(5);
	pile<string>* p2 = &p1;

	if (p2->isEmpty())
	{
		cout << "Dishwasher is empty." << endl;
	}
	else if(p2->isFull())
	{
		cout << "Dishwasher is full." << endl;
	}

	p2->push("White");
	p2->push("Blue");
	p2->push("Black");
	p2->push("Grey");
	p2->push("Red");


	if (p2->isEmpty())
	{
		cout << "Dishwasher is empty." << endl;
	}
	else if (p2->isFull())
	{
		cout << "Dishwasher is full." << endl;
	}

	cout << endl;

	cout << p2->top() << endl;
	cout << endl;

	p2->display();
	cout << endl;
	cout << endl;

	cout << p2->pop() << " popped." << endl;

	cout << p2->pop() << " popped." << endl;

	cout << endl;
	p2->display();
	cout << endl << endl;

	cout << p2->pop() << " popped." << endl;

	cout << p2->pop() << " popped." << endl;

	cout << p2->pop() << " popped." << endl;


	if (p2->isEmpty())
	{
		cout << "Dishwasher is empty." << endl;
	}
	else if (p2->isFull())
	{
		cout << "Dishwasher is full." << endl;
	}
}