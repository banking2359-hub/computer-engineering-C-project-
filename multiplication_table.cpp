#include <iostream>
using namespace std;
int main() {
    int number;
      cout << "Enter a number to print its multiplication table: ";
      cin >> number;

    int limit;
      cout << "Enter the limit for the multiplication table (e.g., 10): ";
      cin >> limit;

      cout << "Multiplication Table for " << number << " up to " << limit << ":\n";
    for (int i = 1; i <= limit; ++i) {
          cout << number << " * " << i << " = " << (number * i) << "\n";
    }

    return 0;
}