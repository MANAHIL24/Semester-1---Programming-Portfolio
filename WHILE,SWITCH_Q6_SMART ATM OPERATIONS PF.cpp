
#include <iostream>
using namespace std;

int main()
{
    // Initial account balance
    double balance = 10000.0;

    // Variable to store ATM menu option
    int choice;

    // Variable to store deposit or withdrawal amount
    double amount;

    // Continuous loop until user chooses option 4
    while (true)
    {
        // Displaying ATM menu
        cout << "\n===== SMART ATM =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Cash" << endl;
        cout << "4. Exit" << endl;

        // Taking menu choice from user
        cout << "Enter your choice: ";
        cin >> choice;

        // Switch processes the selected option
        switch (choice)
        {
            // Case 1: Check account balance
        case 1:
            cout << "Current Balance = Rs. "
                << balance << endl;
            break;

            // Case 2: Deposit money
        case 2:
            cout << "Enter deposit amount: ";
            cin >> amount;

            // Deposit amount must be positive
            if (amount <= 0)
            {
                cout << "Invalid deposit amount!" << endl;
            }
            else
            {
                // Adding deposit to current balance
                balance = balance + amount;

                cout << "Deposit Successful!" << endl;

                cout << "New Balance = Rs. "
                    << balance << endl;
            }
            break;

            // Case 3: Withdraw cash
        case 3:
            cout << "Enter withdrawal amount: ";
            cin >> amount;

            // Outer if checks whether amount
            // is a multiple of 500
            if (static_cast<int>(amount) % 500 == 0
                && amount > 0)
            {
                // Inner if checks available balance
                if (amount <= balance)
                {
                    // Deducting withdrawal from balance
                    balance = balance - amount;

                    cout << "Withdrawal Successful!"
                        << endl;

                    cout << "New Balance = Rs. "
                        << balance << endl;
                }
                else
                {
                    // Insufficient balance
                    cout << "Insufficient Balance!"
                        << endl;
                }
            }
            else
            {
                // Amount must be a positive multiple of 500
                cout << "Multiple of 500 required!"
                    << endl;
            }
            break;

            // Case 4: Exit ATM
        case 4:
            cout << "Thank you for banking with us!"
                << endl;

            // Terminating the continuous loop
            return 0;

            // Handling invalid menu options
        default:
            cout << "Invalid option selected, "
                << "please try again." << endl;
        }
    }

    return 0;
}
