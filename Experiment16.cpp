#include <iostream>
using namespace std;

template <class T>
void findMaxMin(T a, T b) {
    if (a > b) {
        cout << "Maximum: " << a << endl;
        cout << "Minimum: " << b << endl;
    }
    else {
        cout << "Maximum: " << b << endl;
        cout << "Minimum: " << a << endl;
    }
}

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Integer Values:" << endl;
    findMaxMin(x, y);
    swapValues(x, y);

    cout << "After Swapping: " << x << " " << y << endl;

    float a = 2.5, b = 5.5;

    cout << "\nFloat Values:" << endl;
    findMaxMin(a, b);
    swapValues(a, b);

    cout << "After Swapping: " << a << " " << b << endl;

    return 0;
}

