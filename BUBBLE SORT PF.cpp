
#include <iostream>
using namespace std;

// Function Prototype
void bubbleSort(int prices[], int size);

int main()
{
    const int SIZE = 8;
    int prices[SIZE] = { 450, 120, 800, 275, 150, 620, 340, 90 };

    // Display Original Array
    cout << "Original prices: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << prices[i] << " ";
    }

    cout << endl;

    // Call Bubble Sort Function
    bubbleSort(prices, SIZE);

    // Display Sorted Array
    cout << "Sorted prices: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << prices[i] << " ";
    }

    cout << endl;

    return 0;
}

// Bubble Sort Function
void bubbleSort(int prices[], int size)
{
    int temp;

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (prices[j] > prices[j + 1])
            {
                // Swap adjacent elements
                temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }
        }
    }
}
