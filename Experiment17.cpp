#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    void calculate() {
        cout << "Addition: " << a + b << endl;

        if (a > b)
            cout << "Larger Value: " << a << endl;
        else
            cout << "Larger Value: " << b << endl;
    }
};

int main() {
    cout << "Integer Calculator:" << endl;
    Calculator<int> c1(10, 20);
    c1.calculate();

    cout << "\nFloat Calculator:" << endl;
    Calculator<float> c2(5.5, 2.5);
    c2.calculate();

    return 0;
}

