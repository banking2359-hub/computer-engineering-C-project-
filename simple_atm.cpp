#include <iostream>
using namespace std;
int main() {
    const int CORRECT_PIN = 1207;
    const int MAX_ATTEMPTS = 3;
    double balance = 1000.00;
    int pin_attempts = 0;
    bool authenticated = false;

      cout << "ATM Simulation \n";

    while (pin_attempts < MAX_ATTEMPTS) {
        int entered_pin;
          cout << "Enter your 4-digit PIN: ";
          cin >> entered_pin;

        if (cin.fail()) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
              cin.ignore(1000, '\n');
            pin_attempts++;
            continue;
        }

        if (entered_pin == CORRECT_PIN) {
            authenticated = true;
            break; // Exit loop on successful PIN entry
        } else {
            pin_attempts++;
              cout << "Incorrect PIN. You have " << (MAX_ATTEMPTS - pin_attempts) << " attempts remaining.\n";
        }
    }

    if (!authenticated) {
          cout << "Too many incorrect attempts. Your card is blocked.\n";
        return 0;
    }

    int choice;
    do {
          cout << "\nATM Menu:\n";
          cout << "1. Check Balance\n";
          cout << "2. Deposit\n";
          cout << "3. Withdraw\n";
          cout << "4. Exit\n";
          cout << "Enter your choice: ";
          cin >> choice;

        if (  cin.fail()) {
              cout << "Invalid input. Please enter a number between 1 and 4.\n";
              cin.clear();
              cin.ignore(1000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                  cout << "Your current balance is: $" << balance << "\n";
                break;
            case 2: {
                double deposit_amount;
                  cout << "Enter amount to deposit: $";
                  cin >> deposit_amount;
                if (  cin.fail() || deposit_amount <= 0) {
                      cout << "Invalid deposit amount.\n";
                      cin.clear();
                      cin.ignore(1000, '\n');
                } else {
                    balance += deposit_amount;
                      cout << "$" << deposit_amount << " deposited successfully. New balance: $" << balance << "\n";
                }
                break;
            }
            case 3: {
                double withdraw_amount;
                  cout << "Enter amount to withdraw: $";
                  cin >> withdraw_amount;
                if (  cin.fail() || withdraw_amount <= 0) {
                      cout << "Invalid withdrawal amount.\n";
                      cin.clear();
                      cin.ignore(1000, '\n');
                } else if (withdraw_amount > balance) {
                      cout << "Insufficient funds. Your current balance is $" << balance << "\n";
                } else {
                    balance -= withdraw_amount;
                      cout << "$" << withdraw_amount << " withdrawn successfully. New balance: $" << balance << "\n";
                }
                break;
            }
            case 4:
                  cout << "Thank you for using the ATM. Goodbye!\n";
                break;
            default:
                  cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while (choice != 4);

    return 0;
}