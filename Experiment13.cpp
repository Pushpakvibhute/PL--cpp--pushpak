#include <iostream>
using namespace std;

// Function Overloading
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }
};

// Operator Overloading
class Distance {
public:
    int meter;

    Distance(int m = 0) {
        meter = m;
    }

    Distance operator+(Distance d) {
        Distance temp;
        temp.meter = meter + d.meter;
        return temp;
    }

    void display() {
        cout << "Distance: " << meter << " meters" << endl;
    }
};

int main() {
    Calculator c;

    cout << "Integer Addition: " << c.add(10, 20) << endl;
    cout << "Float Addition: " << c.add(2.5f, 3.5f) << endl;

    Distance d1(10), d2(20);
    Distance d3 = d1 + d2;

    cout << "\nAfter Operator Overloading:" << endl;
    d3.display();

    return 0;
}
