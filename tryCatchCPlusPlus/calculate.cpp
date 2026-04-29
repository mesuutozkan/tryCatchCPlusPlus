#include <iostream>

using namespace std;

int main()
{

	//Take a user imput

	int positiveNumber;
	static const int operand = 40;

	cout << "Enter number: " << endl;

	cin >> positiveNumber;

	// A simple try - catch block

	try
	{
		if (positiveNumber > 0)
		{

			cout << "Measurement is: " << (operand / positiveNumber) << endl;

		}

		//Decide exception difference, produce error codes.

		else if (positiveNumber == 0)

			throw(100);

		//Decide exception difference, produce error codes.

		else

			throw(99);

	}

	//Do the processes inside of catch block (catch the throwing of the try block) if try block proceed faulty
	//takes input that is the same type of throwed variable. 

	catch (int faultNumber)
	{
		
		if (faultNumber == 99)
		{
			cout << "Number is negative. Measurement is faulty (Code 99)." <<  endl;
		
			//finish program with return -1

			return -1;
		
		}

		else if (faultNumber == 100)
			cout << "Number is 0. Measurement is out of range (Code 100)." << endl;

	}

	//Program will continue, processing without crash

	cout << "Processes done." << endl;

	return 0;

}