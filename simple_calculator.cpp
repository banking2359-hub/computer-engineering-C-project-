#include <iostream>
using namespace std;
int main() {
    double num_1, num_2;
    char op;

      cout << "Enter first number: ";
      cin >> num_1;

      cout << "Enter operator (+, -, *, /): ";
      cin >> op;

      cout << "Enter second number: ";
      cin >> num_2;

    double result;
    switch (op) {
        case '+':
            result = num_1 + num_2;
              cout << "Result: " << num_1 << " + " << num_2 << " = " << result << "\n";
            break;
        case '-':
            result = num_1 - num_2;
              cout << "Result: " << num_1 << " - " << num_2 << " = " << result << "\n";
            break;
        case '*':
            result = num_1 * num_2;
              cout << "Result: " << num_1 << " * " << num_2 << " = " << result << "\n";
            break;
        case '/':
            if (num_2 != 0) {
                result = num_1 / num_2;
                  cout << "Result: " << num_1 << " / " << num_2 << " = " << result << "\n";
            } else {
                  cout << "Error: Division by zero is not allowed.\n";
            }
            break;
        default:
              cout << "Error: Invalid operator.\n";
            break;
    }

    return 0;
}