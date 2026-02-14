#include "IntPower.h"
#include <iostream>

using namespace std;

int main()
{
	IntPower p;

	p.Read();
	p.Display();

	cout << "Result:" << p.power() << endl;

	return 0;
}