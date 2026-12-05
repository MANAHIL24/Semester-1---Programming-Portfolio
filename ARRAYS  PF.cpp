#include <iostream>
#include <iomanip>
using namespace std;
int main()

{
	const int SIZE = 6;                                          //Capital letters can be used to declare constants
	int marks[SIZE];
	int total = 0;

	cout << "Enter marks for 6 students." << endl;
	for (int i = 0;i < SIZE;i++)
	{
		cin >> marks[i];
		
	}
	int highest = marks[0];
	int lowest = marks[0];

	for (int i = 0;i < SIZE;i++)
	{
		total = total + marks[i];
		if (marks[i] > highest)
			highest = marks[i];
		if (marks[i] < lowest)
			lowest = marks[i];

	}
	double average = total / SIZE;
	cout << " Student marks: " << endl;

	for (int i = 0;i < SIZE;i++)
	{
		cout << marks[i] << endl;
	}
	cout << "total is :" << total << endl;
	cout << "Average is :" << average << endl;
	cout << " Highest no is : " << highest << endl;
	cout << " Lowest no is  :" << lowest << endl;
	return 0;

}
