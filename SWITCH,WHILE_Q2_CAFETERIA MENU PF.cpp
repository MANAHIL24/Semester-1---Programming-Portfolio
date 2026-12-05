
#include <iostream>
using namespace std;

int main()
{
    // Variables to store choice and quantity
    int choice, quantity;

    // Variables to store item's name and price
    int price;
    string itemName;

    // Running total of all valid orders
    int grandTotal = 0;

    // Displaying the cafeteria menu
    cout << "===== CAMPUS CAFETERIA =====" << endl;
    cout << "1. Burger       Rs. 250" << endl;
    cout << "2. Pizza Slice  Rs. 300" << endl;
    cout << "3. Sandwich     Rs. 180" << endl;
    cout << "4. Coffee       Rs. 120" << endl;
    cout << "0. Finish Order" << endl;

    // Repeating the ordering process until choice 0
    while (true)
    {
        cout << "\nEnter item choice: ";
        cin >> choice;

        // Sentinel value 0 terminates ordering
        if (choice == 0)
        {
            break;
        }

        // Using switch to identify the selected item
        switch (choice)
        {
        case 1:
            itemName = "Burger";
            price = 250;
            break;

        case 2:
            itemName = "Pizza Slice";
            price = 300;
            break;

        case 3:
            itemName = "Sandwich";
            price = 180;
            break;

        case 4:
            itemName = "Coffee";
            price = 120;
            break;

            // Invalid choices are rejected
        default:
            cout << "Invalid Menu Item Selected!" << endl;
            continue;                                                                      // To continue ordering procedure after invalid option is selected
        }

        // Taking quantity after identifying a valid item
        cout << "Enter quantity: ";
        cin >> quantity;

        // Quantity must be positive
        if (quantity <= 0)
        {
            cout << "Invalid quantity! Must be greater than 0."
                << endl;
            continue;
        }

        // Calculating subtotal for the selected item
        int subtotal = price * quantity;

        // Adding subtotal to the running grand total
        grandTotal = grandTotal + subtotal;
                                                                                   // Displays
        // Displaying order details
        cout << quantity << " x " << itemName
            << " = Rs. " << subtotal << endl;

        cout << "Unit Price = Rs. " << price << endl;                               // price for 1 item
    }

    // Displaying final bill after ordering ends
    cout << "\nGrand Total = Rs. " << grandTotal << endl;

    return 0;
}
