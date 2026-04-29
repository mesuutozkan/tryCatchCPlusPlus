#include <iostream>

using namespace std;

int main()
{

	//Take a user imput

	int age;

	cout << "Enter age: " << endl;

	cin >> age;

	// A simple try - catch block

	try
	{
		if (age > 18)
		{

			cout << "Access accepted. Age is: " << age << endl;

		}

		else
		{
			//throw the age to catch block not to crash program.  

			throw(age);
		}

	}

	//Do the processes inside of catch block (catch the throwing of the try block) if try block proceed faulty
	//takes input that is the same type of throwed variable. 

	catch (int restrictedAge)
	{

		cout << "Access denied. Your age is under 18: " << age << endl;
	
	}

	//Program will continue, processing without crash

	cout << "Processes done." << endl;

	return 0;

}