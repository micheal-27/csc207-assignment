// Name: Micheal Ayomide Aguda
// Matric No: 250115023
// Department: Computer Science Education
// Program: Determine whether a number is odd or even

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0)
        cout << number << " is Even";
    else
        cout << number << " is Odd";
    return 0;        
}
