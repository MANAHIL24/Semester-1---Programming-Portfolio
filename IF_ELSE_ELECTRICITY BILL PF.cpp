
#include <iostream>
using namespace std;

int main()
{
    // Variable to store electricity units consumed
    int units;

    // Variable to store the total electricity bill
    int bill;

    // Taking input from the user
    cout << "Enter electricity units consumed: ";
    cin >> units;

    // Checking whether entered units are negative
    if (units < 0)
    {
        cout << "Invalid Units Entered!";
    }

    // If units are 100 or less, charge Rs. 15 per unit
    else if (units <= 100)
    {
        bill = units * 15;
        cout << "Total Bill = Rs. " << bill;
    }

    // If units are greater than 100 but less than or equal to 200
    else if (units <= 200)
    {
        bill = units * 22;
        cout << "Total Bill = Rs. " << bill;
    }

    // If units are greater than 200
    else
    {
        bill = units * 30;
        cout << "Total Bill = Rs. " << bill;
    }

    return 0;
}
