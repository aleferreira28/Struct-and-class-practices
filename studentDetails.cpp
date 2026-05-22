#include <iostream>
using namespace std;

class Student {
private:
    string name;
    string lastName;
    float marks;

public:
    void input() {
        cout << "Enter student's name and marks: ";
        cin >> name>>lastName >> marks;
    }
    void display() {
        cout << "Name: " << name<< " " << lastName<< "\nMarks: " << marks << endl;
    }
};
int main() {
    Student s1;
    s1.input();
    s1.display();
    return 0;
}


