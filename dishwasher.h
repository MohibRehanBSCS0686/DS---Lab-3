#pragma once
#include"pile.h"

template <class T>

class dishwasher : public pile<T>
{
public:
	dishwasher(int s) : pile<T>(s)
	{

	}

	virtual bool isFull()override
	{
		return this->currsize == this->maxsize;
	}

	virtual bool isEmpty()override
	{
		return this->currsize == 0;
	}

	virtual void push(T x)override
	{
		if (isFull())
		{
			cout << "Pile is completely occupied, no more dishes can be added." << endl;
		}
		else
		{
			this->array[this->currsize] = x;
			this->currsize++;
		}
	}

	virtual T pop()override
	{
		if (isEmpty())
		{
			cout << "Pile is empty, no dishes found." << endl;
			return T();
		}
		else
		{
			this->currsize--;
			return this->array[this->currsize];
		}
	}

	virtual T top()override
	{
		if (isEmpty())
		{
			cout << "Pile is empty, no dishes found." << endl;
			return T();
		}
		else
		{
			return this->array[this->currsize - 1];
		}
	}
	
	virtual	void display()override
	{
		for (int i = this->currsize-1; i >=0; i--)
		{
			cout << this->array[i] << " ";
		}
	}
	~dishwasher()
	{

	}
};