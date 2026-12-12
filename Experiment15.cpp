#include <iostream>
using namespace std;

class Student {
public:
    int roll;

    void setRoll(int roll) {
        this->roll = roll;
    }

    void display() {
        cout << "Roll Number: " << roll << endl;
    }
};

// Abstract Class
class Shape {
public:
    virtual void area() = 0;
};

class Circle : public Shape {
public:
    void area() override {
        float r = 5;
        cout << "Circle Area: " << 3.14 * r * r << endl;
    }
};

int main() {
    Student s;

    Student *ptr = &s;
    ptr->setRoll(101);
    ptr->display();

    Circle c;
    Shape *p = &c;
    p->area();

    return 0;
}

