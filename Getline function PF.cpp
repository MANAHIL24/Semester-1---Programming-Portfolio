#include <iostream>
using namespace std;

int main()
{
	/*short num = 32767;   //largest value a short can hold
	cout << "Before overflow: " << num << endl;

	num = num + 1;        //value exceeds the raange of short 
	cout << "After overflow: " << num << endl;*/





	/*int books;            //number of books to read
	int months;           //number of months spent reading
	double perMonth;      //average number of books per month

	cout << "How many books do u plan to read?";
	cin >> books;
	cout << "How many months will it take you to read them?";
	cin >> months;
	perMonth = static_cast <double>(books) / months;
	cout << "That is " << perMonth << "Books per month. \n";*/




	/*char ch = 'C';
	//C-style cast: data type name in ()
	cout << ch << "is " << int(ch) << endl;
	//Prestandard C++ cast: value in ()
	cout << ch << "is " << int(ch) << endl;
	 
	//both are still supported in C++ ,although static_cast is preferred*/





	string name;
	string city;

	cout << "Please enter your name: ";
	getline(cin, name);
	cout << "Enter the city you live in: ";
	getline(cin, city);

	cout << "Hello, " << name << endl;
	cout << "You live in " << city << endl;



	return 0;
}