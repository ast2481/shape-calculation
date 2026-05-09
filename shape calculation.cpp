// shape calculation.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

/* validates rectangle dimensions*/
void getLengthWidth(double& length, double& width)
{
	do {
		cout << "Enter length :";
		cin >> length;
	} while (length <= 0);

}
/*return rectangle perimeter*/
double calcPerimeter(double length, double width)
{
	return 2 * (length + width);
}
/* Returns rectangles area*/
double calcArea(double length, double width)
{
	return length * width;
}

/*answer*/
void displayProperties(double perimeter, double area)
{
	cout << "\nPerimeter: " << perimeter
		<< "\nArea:" << area << endl;

}
/* program flow controlled*/
int main()
{
	double length, width;
	char again;

	do
	{
		getLengthWidth(length, width);
		displayProperties(
			calcPerimeter(length, width),
			calcArea(length, width)
		);

		cout << "\nAnother rectangle? (y/n):";
		cin >> again;
	} while (again == 'y' || again == 'Y');

		return 0;

	}