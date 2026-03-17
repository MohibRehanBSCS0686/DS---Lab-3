#pragma once
#include<iostream>
using namespace std;
template <class T>
class pile
{
public:
	T* array;
	int maxsize;
	int currsize;

	pile<T>()
	{
		maxsize = 0;
		currsize = -1;
		array = nullptr;
	}

	pile<T>(int s)
	{
		maxsize = s;
		currsize = 0;
		array = new T[s];
	}

	virtual void push(T) = 0;
	virtual T pop() = 0;

	virtual bool isFull() = 0;
	virtual bool isEmpty() = 0;
	virtual void display() = 0;
	virtual T top() = 0;

	virtual ~pile()
	{
		delete[]array;
	}
};