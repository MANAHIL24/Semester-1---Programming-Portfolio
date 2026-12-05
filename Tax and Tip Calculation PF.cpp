#include <iostream>
using namespace std;

int main()
{
	double meal = 88.67;
	double tax;
	double tip;
	double total;
	tax = meal * 0.675;
	tip = (meal + tax) * 0.20;
	total = meal * tax * tip;
	cout << "Meal cost: $" << meal << endl;
	cout << "Tax amount: $" << tax << endl;
	cout << "Tip amount: $" << tip << endl;
	cout << "Total bill: $" << total << endl;

		
	return 0;
}
