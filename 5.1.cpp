#include <iostream>
using namespace std;

template <class T>
T gre(T a, T b)
{
	if(a > b)
	{
		return a;
	}
	else 
	{
		return b;
	}
}

template <class T>
T minu(T c, T d)
{
	if(c < d)
	{
		return c;
	}
	else
	{
		return d;
	}
}

template <class T>
void swapVals(T &q, T &w)
{
	T temp = q;
	q = w;
	w = temp; 
}

int main()
{
	int x = 1, y = 2;
	cout << "the greater integer number is:" << gre(x, y) << endl;
	cout << "the min number is :" << minu(x, y) << endl;
	swapVals(x, y);
	cout << "after swap: x=" << x << ", y=" << y << endl;

	float p = 3.4, q = 4.3;
	cout << "the greater float number is:" << gre(p, q) << endl;
	cout << "the min number is :" << minu(p, q) << endl;
	swapVals(p, q);
	cout << "after swap: p=" << p << ", q=" << q << endl;

	return 0;
}
