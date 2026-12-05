#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        int fact = 1;
        int j = 1;

        while (j <= i)
        {
            fact = fact * j;
            j++;
        }

        cout << i << "! = " << fact << endl;
    }

    return 0;
}