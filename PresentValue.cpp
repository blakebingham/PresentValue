// Present Value Calculator

#include <iostream>
#include <math.h>
#include <iomanip>
using namespace std;

double presentValue(double F, double r, double n);

int main()
{
	double p, futureValue, apr, years;

	cout << "== PRESENT VALUE CALCULATOR ==\n\n";
	cout << "How long do you want to wait? (years)" << endl;
	cin >> years;
	cout << "How much money do you want after " << years << " years?" << endl;
	cin >> futureValue;
	cout << "What is the annual interest rate? (%)" << endl;
	cin >> apr; apr /= 100;

	p = presentValue(futureValue, apr, years);

	cout << setprecision(2) << showpoint << fixed << endl;

	cout << "Future Value:\t\t$" << futureValue << endl;
	cout << "Annual Interest Rate:\t" << apr * 100 << "%" << endl;
	cout << "Years:\t\t\t" << years << endl;
	cout << "\nPresent Value:\t\t" << p << endl;

	cout << "\nTo have $" << futureValue << " after " << years << " years with an annual interest rate of " << apr * 100 << "%," << endl
		<< "you need to deposit $" << p << " today.\n\n";
}

double presentValue(double F, double r, double n) {
	// P = ( F / (1 + r)^n )
	// P is the present value, or the amount that you need to deposit today.
	// F is the future value that you want in the account.
	// r is the annual interest rate.
	// n is the number of years that you plan to let the money sit in the account.

	return (F / (pow(1 + r, n)));
}