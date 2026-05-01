#include <iostream>

using namespace std;

class errorClass
{

private:

	string errorCode;

public:
	//add constructor
	errorClass(string _errorClass)
	{
		string errorClass = _errorClass;
	}
	//add getter
	string getErrorCode()
	{
		return errorCode;
	}
};

int main()
{

	try
	{

		int userInput;
		
		cout << "Enter a number: " << endl;

		cin >> userInput;
		
		if (userInput < 0)
			throw errorClass("Error Code: 99");

		else if (userInput == 0)
			throw errorClass("Error Code: 100");

		else if (userInput == 1)
			throw 101;

		//to ensure program continues or does not continues with or without exception handled.
		cout << "End of try" << endl;
	}

	catch (errorClass errors)		          //Can be used only for errorClass objects
	{

		cout << "Exception (with class) catched. Exception Code: " << errors.getErrorCode() << endl;

	}

	catch (int errors)						//Can be used for integer type variables.
	{

		cout << "Exception (with variable) catched. Exception Code: " << errors << endl;

	}
	
	/*
	* 
	if any type of the exception needs to be handled, use:
	*
	catch (...)
	{
		cout << "Exception catched." << endl;
	}
	*/
}