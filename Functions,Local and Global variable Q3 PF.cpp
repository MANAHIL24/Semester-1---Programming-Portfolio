#include <iostream>
#include <iomanip>
using namespace std;

const int registerationFee = 500;

int totalAmount(int courseFee)

{
	int total;
	total = courseFee + registerationFee;
	cout << "The total payable amount is: " << total << endl;
	return total;

}

int main()
{
	int fee;
	cout << "Enter the course fee: " << endl;
	cin >> fee;
	totalAmount(fee);
	return 0;

}