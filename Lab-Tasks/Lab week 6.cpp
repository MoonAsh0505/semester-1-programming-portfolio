// Lab week 6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*#include <iostream>
#include <iomanip>
using namespace std;
int main()
{*/
	
	/*int x = -3, y = 0, z = 0;
	x < 0 ? y = 10 : z = 20;
	cout << "?: -> y =" << y << " z =" << z << endl;

	y = 0; z = 0;
	if (x < 0)
		y = 10;
	else
		z = 20;
	cout << "if/else -> y=" << y << " z=" << z << endl;
	*/

	/*const double PAY_RATE = 50.0;
	const int MIN_HOURS = 5;
	double hours, charges;

	cout << "How many hours were worked?";
	cin >> hours;

	hours = hours < MIN_HOURS ? MIN_HOURS : hours;
	charges = PAY_RATE * hours;
	cout << fixed << showpoint << setprecision(2)
		<< "The charges are $" << charges << endl;
		*/
	 
	/*char choice;
	cout << "Enter A, B, OR C: ";
	cin >> choice;
	switch (choice)
	{
	case 'A': cout << "You entered A.\n";
		break;
	case 'B': cout << "You entered B.\n";
		break;
	case 'C': cout << "You entered C.\n";
		break;
	default: cout << "You did not enter A, B, or C!\n";
    }
	*/

	/*
	char choice;
	cout << "Enter A, B, OR C: ";
	cin >> choice;
	switch (choice)
	{
	case 1:
	case'a':
	case 'A': cout << "You entered A.\n";
		break;
	case 2:
	case'b':
	case 'B': cout << "You entered B.\n";
		break;
	case 3:
	case'c':
	case 'C': cout << "You entered C.\n";
		break;
	default: cout << "You did not enter A, B, or C!\n";
	}
	*/


	/*
	int modelNum;
	cout << "Our TVs come in three models:\n";
	cout << "The 100, 200, and 300. Which do you want?";
	cin >> modelNum;
	cout << "That model has the  following features:\n";
	switch (modelNum)
	{
	case 300: cout << "\tPicture-in-a-picture.\n";
	case 200: cout << "\tStereo sound.\n";
	case 100: cout << "\tRemote control.\n";
		break;
	default: cout << "You can only choose the 100,";
		cout << "200, or 300.\n";
	}
	*/
	/*
	int number = 1;
	while (number <= 5)
	{
		cout << "Hello\n";
		number++;
	}
	cout << "That's all!\n";
	*/

/*	int number = 6;
	while (number <= 5)
	{
		cout << "Hello\n";
		number++;
	}
	cout << "Loop body was skipped.\n";

	*/
/*
int number = 1;
while (number <= 5)
{
	cout << "Hello\n";
}
cout << "That's all!\n";
*/
/*
int number;
cout << "Enter a number less than 10:";
cin >> number;
while (number >= 10)
{
	cout << "Invalid Entry!"
		<< "Enter a number less than 10:";
	cin >> number;
}

cout << "You entered " << number << endl;
*/
/*
int x = 3, y = 8;
int m = (x > y) ? x : y;
cout << m;
*/
/*
int age = 15;
cout << (age >= 18 ? "Adult" : "Minor");
*/
/*
int n = 2;
switch (n)
{
case 1: cout << "One";
case 2:cout << "Two";
case 3: cout << "Three";
	break;
case 4: cout << "Four";
}
*/

/*
	int number = 6;
	while (number <= 5)
	{
		cout << "Hello\n";
		number++;
	}
	cout << "Done";
	*/

	/*
	int number;
	cin >> number;
	while (number >= 10)
	{
		cout << "Invalid Entry!";
		cin >> number;
	}
	cout << number;
	*/

	/*
	int i = 1;
	while (i <= 5)
	{
		cout << i << " ";
		i = i + 1;
	}
	*/

	/*
	int count = 1;
	while (count <= 4)
	{
		cout << count * 2 << "";
		count++;
	}
	*/

	/*return 0;
}*/

/*
#include <iostream>
#include <string>
using namespace std;

int main() {
	int marks;
	string result;

	cout << "Enter marks: ";
	cin >> marks;

	result = (marks >= 50) ? "Pass" : "Fail";

	cout << result << endl;

	return 0;
}
*/

/*
#include <iostream>
using namespace std;

int main() {
	int hours;
	double charges;

	cout << "Enter hours: ";
	cin >> hours;

	if (hours < 3) {
		charges = 3 * 75;
	}
	else {
		charges = hours * 75;
	}

	cout << "Total charges = $" << charges << endl;

	return 0;
}
*/

/*
#include <iostream>
using namespace std;

int main() {
	int day;

	cout << "Enter day number (1-7): ";
	cin >> day;

	switch (day) {
	case 1:
		cout << "Monday" << endl;
		break;
	case 2:
		cout << "Tuesday" << endl;
		break;
	case 3:
		cout << "Wednesday" << endl;
		break;
	case 4:
		cout << "Thursday" << endl;
		break;
	case 5:
		cout << "Friday" << endl;
		break;
	case 6:
		cout << "Saturday" << endl;
		break;
	case 7:
		cout << "Sunday" << endl;
		break;
	default:
		cout << "Invalid day number" << endl;
	}

	return 0;
}
*/

/*
#include <iostream>
using namespace std;

int main() {
	double num1, num2;
	char op;

	cout << "Enter operator (+, -, *, /): ";
	cin >> op;
	cout << "Enter two numbers: ";
	cin >> num1 >> num2;

	switch (op) {
	case '+':
		cout << "Result = " << num1 + num2 << endl;
		break;
	case '-':
		cout << "Result = " << num1 - num2 << endl;
		break;
	case '*':
		cout << "Result = " << num1 * num2 << endl;
		break;
	case '/':
		if (num2 != 0) {
			cout << "Result = " << num1 / num2 << endl;
		}
		else {
			cout << "Cannot divide by zero" << endl;
		}
		break;
	default:
		cout << "Invalid operator" << endl;
	}

	return 0;
}
*/

/*
#include <iostream>
using namespace std;

int main() {
	int i = 1;

	while (i <= 10) {
		cout << i << " ";
		i++;
	}
	cout << endl;

	i = 10;
	while (i >= 1) {
		cout << i << " ";
		i--;
	}

	return 0;
}
*/

/*
#include <iostream>
using namespace std;

int main() {
	int model;

	cout << "Enter TV model (100, 200, 300): ";
	cin >> model;

	while (model != 100 && model != 200 && model != 300) {
		cout << "Invalid model. Enter again (100, 200, 300): ";
		cin >> model;
	}

	cout << "Features:" << endl;

	switch (model) {
	case 300:
		cout << "4K Ultra HD Display" << endl;
	case 200:
		cout << "Smart TV with Wi-Fi" << endl;
	case 100:
		cout << "43 inch LED Screen" << endl;
		break;
	}

	return 0;
}*/

