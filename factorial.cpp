#include <iostream>
using namespace std;

int factorial(int n)
{
    if (n <= 1)
    {
        return 1; // Base case: factorial of <=11 is 1
    }
    return n * factorial(n - 1); // Recursive case
}
int main()
{
    int number;
    cout << "Enter a positive integer: ";
    while (!(cin >> number))
    {
        cout << "Invalid input. Please enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (number < 0)
    {
        cout << "Factorial is not defined for negative numbers." << endl;
    }
    else
    {
        cout << "Factorial of " << number << " is " << factorial(number) << "." << endl;
    }
    return 0;
}