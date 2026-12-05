#include <iostream>
using namespace std;

int main()
{
    for (int num = 100; num <= 200; num++)
    {
        int original = num;
        int reverse = 0;
        int temp = num;

        while (temp > 0)
        {
            int digit = temp % 10;
            reverse = reverse * 10 + digit;
            temp = temp / 10;
        }

        if (original == reverse)
        {
            cout << original << " ";
        }
    }

    cout << endl;

    return 0;
}