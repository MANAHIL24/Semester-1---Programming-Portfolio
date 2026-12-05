#include <iostream>
using namespace std;

// Function Prototype
int calculatePower(int base, int exponent);

int main()
{
    int base, exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    int result = calculatePower(base, exponent);

    cout << base << " raised to the power "
        << exponent << " = " << result << endl;

    return 0;
}

// Recursive Function
int calculatePower(int base, int exponent)
{
    // Base Case
    if (exponent == 0)
    {
        return 1;
    }

    // Recursive Case
    return base * calculatePower(base, exponent - 1);
}
