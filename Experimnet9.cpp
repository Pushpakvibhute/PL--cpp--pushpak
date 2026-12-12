#include <iostream>
using namespace std;

// Multiple Inheritance
class PersonalDetails {
public:
    string name;

    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }
};

class SalaryDetails {
public:
    float salary;

    void getSalary() {
        cout << "Enter salary: ";
        cin >> salary;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    void display() {
        cout << "\nEmployee Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Hierarchical Inheritance
class Shape {
public:
    void show() {
        cout << "\nCalculating Area" << endl;
    }
};

class Circle : public Shape {
public:
    float r;

    void area() {
        cout << "Enter radius: ";
        cin >> r;
        cout << "Circle Area: " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape {
public:
    float l, b;

    void area() {
        cout << "Enter length and breadth: ";
        cin >> l >> b;
        cout << "Rectangle Area: " << l * b << endl;
    }
};

int main() {
    Employee e;
    e.getName();
    e.getSalary();
    e.display();

    Circle c;
    c.show();
    c.area();

    Rectangle r;
    r.show();
    r.area();

    return 0;
}







