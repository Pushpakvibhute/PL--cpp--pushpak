#include <iostream>
using namespace std;

class Student {
public:
    int roll = 101;

    void display() {
        cout << "Roll Number: " << roll << endl;
    }
};

class Test : virtual public Student {
public:
    int marks = 85;
};

class Sports : virtual public Student {
public:
    int score = 90;
};

class Result : public Test, public Sports {
public:
    void show() {
        cout << "Marks: " << Test::marks << endl;
        cout << "Sports Score: " << Sports::score << endl;
        cout << "Total: " << marks + score << endl;
    }
};

int main() {
    Result r;

    r.Student::display();
    r.show();

    return 0;
}

