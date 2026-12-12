#include <iostream>
using namespace std;

// Single Inheritance
class Person {
public:
    string name;

    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
    }
};

class Student : public Person {
public:
    int roll;

    void getStudent() {
        cout << "Enter roll number: ";
        cin >> roll;
    }

    void display() {
        cout << "\nName: " << name << endl;
        cout << "Roll Number: " << roll << endl;
    }
};

// Multilevel Inheritance
class Vehicle {
public:
    void vehicleInfo() {
        cout << "\nThis is a Vehicle." << endl;
    }
};

class Car : public Vehicle {
public:
    void carInfo() {
        cout << "This is a Car." << endl;
    }
};

class ElectricCar : public Car {
public:
    void electricInfo() {
        cout << "This is an Electric Car." << endl;
    }
};

int main() {
    Student s;
    s.getPerson();
    s.getStudent();
    s.display();

    ElectricCar e;
    e.vehicleInfo();
    e.carInfo();
    e.electricInfo();

    return 0;
}

