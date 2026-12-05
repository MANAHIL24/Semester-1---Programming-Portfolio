#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // 1D ARRAY
    const int SIZE = 5;
    int studentNum[SIZE];

    cout << "Enter roll numbers for 5 students:" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cin >> studentNum[i];
    }

    // 2D ARRAY
    int student_mark[5][3];

    int distinction = 0, merit = 0, pass = 0, fail = 0;

    for (int row = 0; row < 5; row++)
    {
        int total = 0;
        double avg = 0;

        cout << "\nStudent Roll Number: " << studentNum[row] << endl;

        for (int col = 0; col < 3; col++)
        {
            cout << "Enter marks " << col + 1
                << " for student " << row + 1 << endl;

            cin >> student_mark[row][col];

            total = total + student_mark[row][col];
        }

        avg = total / 3.0;

        cout << "Average: " << avg << endl;

        if (avg >= 70)
        {
            cout << "DISTINCTION" << endl;
            distinction++;
        }
        else if (avg >= 55)
        {
            cout << "MERIT" << endl;
            merit++;
        }
        else if (avg >= 40)
        {
            cout << "PASS" << endl;
            pass++;
        }
        else
        {
            cout << "FAIL" << endl;
            fail++;
        }
    }

    cout << "\nNumber of students who got distinction: " << distinction << endl;
    cout << "Number of students who got merit: " << merit << endl;
    cout << "Number of students who got pass: " << pass << endl;
    cout << "Number of students who got fail: " << fail << endl;

    return 0;
}
