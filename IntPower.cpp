#include "IntPower.h"
#include <iostream>
#include <cmath>

using namespace std;

void IntPower::setFirst(double value)
{
	if (value != 0)
		first = value;
	else
		first = 1;
}
void IntPower::setSecond(int value)
{
	second = value;

}

bool IntPower::Init(double x, int y)
{
	if (x != 0) {
		first = x;
		second = y;
		return true;
	}
	else
	{
		cout << "error: first number cannot be zero" << endl;
		return false;
	}
}
void IntPower::Read()
{
	double x;
	int y;
	do {
		cout << "enter first number (double, non-zero):";
		cin >> x;
		cout << "enter second number (int, power):";
		cin >> y;
	} while (!Init(x, y));
}
void IntPower::Display() const {
	cout << "First (base): " << first << endl;
	cout << "Second (power): " << second << endl;
}
double IntPower::power() const {
	return pow(first, second);
}
