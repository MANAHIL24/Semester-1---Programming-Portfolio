#include <iostream>
using namespace std;

int main()
{
	int bill, units;
	int rooms = 8, price, totalBill = 0, exceedBill = 0;
	for (int i = 1;i<=rooms;i++)
	{
		cout << "Enter number of units consumed: " << endl;
		cin >> units;
		while (units < 0)
		{
			cout << "Re-enter the units: " << endl;
			cin >> units;
		 }
		if (units < 100)
		{

			bill = 22 * units;
			totalBill = totalBill + bill;
		}
		
		else if (units > 100)
		{

			bill = 30 * units;
			totalBill = totalBill + bill;
		}
		cout << "The bill for room is: " << bill << endl;

		if (bill >= 3000)
			exceedBill = exceedBill + 1;
		cout << "Rooms whose bill exceeds Rs.3000 are: " << exceedBill << endl;

		
	}

	
	  

	cout << "Total bill is: " << totalBill << endl;
	

	
}