// #15.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

float Mycalc(float Num1,float num2) {


	return Num1 * sqrt(pow(num2, 2) - pow(Num1, 2));

}

int main()
{
	float A;
	float D;

	cout << "Enter the A: ";
	cin >> A;

	cout << "Enter the D: ";
	cin >> D;

	cout << endl;

	cout << "Your Area is : " << Mycalc(A, D) << endl << endl;

	cout << "********************";
}
//Rectangle area Through Diagonal and Side Area

