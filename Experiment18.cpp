#include <iostream>
using namespace std;

int main() {
    // Divide by Zero
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if (b == 0) {
            throw "Division by zero is not allowed!";
        }

        cout << "Division: " << (float)a / b << endl;
    }
    catch (const char *msg) {
        cout << "Error: " << msg << endl;
    }

    // Bank Withdrawal
    float balance = 5000, amount;

    cout << "\nEnter withdrawal amount: ";
    cin >> amount;

    try {
        if (amount <= 0) {
            throw 1;
        }
        else if (amount > balance) {
            throw 2;
        }

        balance = balance - amount;

        cout << "Withdrawal Successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
    catch (int error) {
        if (error == 1)
            cout << "Invalid withdrawal amount!" << endl;
        else if (error == 2)
            cout << "Insufficient balance!" << endl;
    }

    // Multiple Exception Conditions
    int num;

    cout << "\nEnter a number: ";
    cin >> num;

    try {
        if (num < 0)
            throw num;
        else if (num == 0)
            throw "Number is zero";

        cout << "Number is positive." << endl;
    }
    catch (int x) {
        cout << "Negative number exception: " << x << endl;
    }
    catch (const char *msg) {
        cout << msg << endl;
    }

    return 0;
}


