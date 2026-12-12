#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;

    void accept()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person
{
public:
    int roll;

    void display()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nRoll Number: " << roll;
    }
};

int main()
{
    Student s;

    s.accept();

    cout << "Enter roll number: ";
    cin >> s.roll;

    s.display();

    return 0;
}
