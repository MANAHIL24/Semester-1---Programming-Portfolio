#include <iostream>
#include <iomanip>
using namespace std;

int value = 0;

int increment()
{
	value = value + 1;
	return value;
}

void displayIncrement()
{
	cout << " Value is " << value<< endl;

}

int main()
{
	increment();
	displayIncrement();
	increment();
	displayIncrement();
	increment();
	displayIncrement();
	return 0;

}