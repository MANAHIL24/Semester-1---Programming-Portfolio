#include <iostream>
using namespace std;

// Function Prototype
int linearSearch(int rollNumbers[], int size, int key);

int main()
{
    int rollNumbers[10] = {
        102, 115, 108, 121, 135,
        140, 118, 150, 127, 132
    };

    int size = 10;
    int key;

    // Display Array
    cout << "Roll numbers: ";

    for (int i = 0; i < size; i++)
    {
        cout << rollNumbers[i] << " ";
    }

    cout << endl;

    // Input Search Value
    cout << "Enter roll number to search: ";
    cin >> key;

    // Function Call
    int result = linearSearch(rollNumbers, size, key);

    // Display Result
    if (result != -1)
    {
        cout << "Roll number found at position "
            << result + 1 << endl;
    }
    else
    {
        cout << "Roll number not found." << endl;
    }

    return 0;
}

// Linear Search Function
int linearSearch(int rollNumbers[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (rollNumbers[i] == key)
        {
            return i;
        }
    }

    return -1;
}