#include <iostream>
#include<iomanip>
using namespace std;

int main()
{
	//1D ARRAY
	const int SIZE = 4;                                               // 0 TO 4,so total 5 index,array size
	int studentNum[4];
	cout << "Enter roll no. for 5 students." << endl;

	for (int i = 0; i <= SIZE;i++)                                    //INPUT FROM USER
		cin >> studentNum[i];



	//2D ARRAY
	int student_mark[5][3];
	int distinction, merit, pass, fail = 0;

	
	for (int row = 0; row < 5;row++)
	{
		int total = 0;
		double avg = 0;

		for (int col = 0;col < 3;col++)
		{
			cout << "Enter marks " << col + 1 <<  "for student " << row + 1 << endl;              //***
			cin >> student_mark[row][col];
			total = total + student_mark[row][col];

		}
		avg = total / 3;
		
		if (avg >= 70)
		{
			cout << "DISTINCTION" << endl;
			distinction++;
		}
		else if (avg >= 55 && avg < 70)
		{
			cout << "MERIT" << endl;
			merit++;
		}
		else if (avg >= 40 && avg < 55)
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

	cout << "The number of students who got distinction are: " << distinction << endl;
	cout << "The number of students who got merit are: " << merit << endl;
	cout << "The number of students who got pass are: " << pass << endl;
	cout << "The number of students who got fail are: " << fail << endl;



}

