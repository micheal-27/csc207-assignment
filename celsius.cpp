// Name: Micheal Ayomide Aguda
// Matric No: 250115023
// Department: Computer Science Education
// Program: Convert a temperature from Celsius to Fahrenheit using double

#include <iostream>
using namespace std;

int main() {
    double celsius, fahrenheit;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    cout << celsius << " degrees Celsius = " << fahrenheit << " degrees Fahrenheit" << endl;
    return 0;
}
