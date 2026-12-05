/*#include <iostream>
using namespace std;

char Grade(float percentage)
{
    if (percentage >= 80)
    {
        return 'A';
    }
    else if (percentage >= 70)
    {
        return 'B';
    }
    else if (percentage >= 60)
    {
        return 'C';
    }
    else
    {
        return 'F';
    }
}

int main()
{
    float percentage;

    cout << "Enter percentage: ";
    cin >> percentage;

    char grade = Grade(percentage);                // FUNCTION CALL

    cout << "Grade = " << grade << endl;

    return 0;
}*/




#include <iostream>
using namespace std;

int highestMark(int a, int b, int c)
{
    int highest = a;

    if (b > highest)
    {
        highest = b;
    }

    if (c > highest)
    {
        highest = c;
    }

    return highest;
}

int main()
{
    int m1, m2, m3;

    cout << "Enter three marks: ";
    cin >> m1 >> m2 >> m3;

    int result = highestMark(m1, m2, m3);

    cout << "Highest mark = " << result << endl;

    return 0;

}
