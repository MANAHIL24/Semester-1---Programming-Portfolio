#include <iostream>
#include <iomanip>
using namespace std;

bool isValidMarks(int marks)
{
	if (marks >= 0 && marks <= 100)
		return true;
	else
		return false;

}

int main()
{
	int marks;
	cout << "Enter your marks: ";
	cin >> marks;
	isValidMarks(marks);
	if(!isValidMarks(marks))
		cout << "Invalid marks.";
	else
		cout << "Valid marks.";
	return 0;


}
