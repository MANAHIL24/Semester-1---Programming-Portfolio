#include <iostream>
using namespace std;

int main()
{
    // Variable to store student's GPA
    float GPA;

    // Variable to store annual family income
    double income;

    // Variable to store disciplinary warning
    char warning;

    // Taking student information as input
    cout << "Enter GPA (0.0 - 4.0): ";
    cin >> GPA;

    cout << "Enter Annual Family Income: ";
    cin >> income;

    cout << "Disciplinary Warning (Y/N): ";
    cin >> warning;

    // Outer if checks disciplinary record
    if (warning == 'N' || warning == 'n')
    {
        // Checking students with GPA 3.5 or above
        if (GPA >= 3.5)
        {
            // Nested if checks family income
            if (income <= 600000)
            {
                cout << "100% Merit-Need Scholarship";
            }
            else
            {
                cout << "50% Merit Scholarship";
            }
        }

        // Checking GPA between 3.0 and 3.5
        else if (GPA >= 3.0 && GPA < 3.5)
        {
            // Checking income for interest-free loan
            if (income <= 400000)
            {
                cout << "Interest-Free Student Loan";
            }
            else
            {
                cout << "Standard Fee Scheme Applicable";
            }
        }

        // Students with GPA below 3.0
        else
        {
            cout << "Academic Criteria Not Met";
        }
    }

    // If disciplinary warning exists, reject immediately
    else if (warning == 'Y' || warning == 'y')
    {
        cout << "Not Eligible due to disciplinary record.";
    }

    // Handling an invalid warning character
    else
    {
        cout << "Invalid Disciplinary Warning Input!";
    }

    return 0;
}

