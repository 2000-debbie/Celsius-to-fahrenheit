
#include <iostream>
using namespace std;

int main()
{
    double Celsius, Fahrenheit;

    cout << "Enter temperature in Celsius: ";
    cin >> Celsius;

    Fahrenheit = (9.0 / 5.0) * Celsius + 32;

    cout << "Temperature in Fahrenheit: " << Fahrenheit;

    return 0;
}
