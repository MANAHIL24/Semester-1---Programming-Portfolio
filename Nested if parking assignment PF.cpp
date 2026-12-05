#include<iostream>
#include<string>
using namespace std;
int main()
{
	string vehicleType;
	int duration;
	string permit;


	//initializing variables and their datatypes

	int allowed = 0;
	int notAllowed = 0;
	int studentAllowed = 0;
	int staffAllowed = 0;
	int totalTimeAllowed = 0;
	int maximumDuration = 0;
	int totalVehicles;
	int averageDuration;
	int vehicleNumber = 1;


	cout << "Enter total number of vehicles: ";
	cin >> totalVehicles;

	//using while loop for multiple inputs

	while (vehicleNumber <= totalVehicles)
	{
		cout << "Enter vehicle type(Student or Staff): " << endl;
		cin >> vehicleType;

		cout << "Enter parking Duration(hours): " << endl;
		cin >> duration;

		cout << "Enter parking permit(Yes or No): " << endl;
		cin >> permit;


		if (permit == "Yes")
		{
			if (vehicleType == "Student")
			{
				if (duration <= 4)
				{
					cout << "Vehicle is allowed to Park." << endl;

					allowed = allowed + 1;                                      //increments if case is true
					studentAllowed = studentAllowed + 1;
					totalTimeAllowed = totalTimeAllowed + duration;

					if (duration > maximumDuration)
					{
						maximumDuration = duration;
					}

				}
				else
				{
					cout << "Vehicle is not allowed to park." << endl;
					
					notAllowed = notAllowed + 1;                                   //increments if case is not true
				}
			}
			else
			{
				if (vehicleType == "Staff")
				{
					if (duration <= 8)
					{
						cout << "Vehicle is allowed to park." << endl;

						allowed = allowed + 1;
						staffAllowed = staffAllowed + 1;
						totalTimeAllowed = totalTimeAllowed + duration;             //increments if case is true

						if (duration > maximumDuration)
						{
							maximumDuration = duration;

						}
					}
					else                                                      //else case if duration is more than 8 hours
					{
						cout << "Vehicle is not allowed to park." << endl;
						notAllowed = notAllowed + 1;                                //increments if case is not true
					}
				}
			}
		}
		else
		{
			cout << "Vehicle is not allowed to park." << endl;                      //else case,if permit is "NO"
			notAllowed = notAllowed + 1;
		}
		vehicleNumber = vehicleNumber + 1;

	}

	//Final Outputs
	cout << "Total number of vehicles processed are: " << totalVehicles << endl;

	cout << "Total number of vehicles allowed to park are: " << allowed << endl;

	cout << "Total number of vehicles not allowed to park are: " << notAllowed << endl;

	cout << "Total number of student vehicles allowed are: " << studentAllowed << endl;

	cout << "Total number of staff vehicles allowed are: " << staffAllowed << endl;



	if (allowed > 0)                                    //if more than 0 vehicles are allowed to park, then process these
	{
		averageDuration = totalTimeAllowed / allowed;

		cout << "The longest parking duration among allowed vehicles is: " << maximumDuration << " Hours" << endl;


		cout << "Average parking duration among allowed vehicles is: " << averageDuration << " Hours" << endl;

	}
	else                                         //if no vehicles are allowed to park then average cannot be calculated.
	{
		cout << "No vehicles are allowed to park." << endl;          

		cout << "Average parking duration cannot be calculated." << endl;
	}

}
