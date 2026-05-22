#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    float grade1;
    float grade2;
    float grade3;
};

//functions

Student createStudent(string name,float g1, float g2, float g3){
    Student s;
    s.name=name;
    s.grade1=g1;
    s.grade2=g2;
    s.grade3=g3;
    return s;
}
float average(Student s){
    return (s.grade1+s.grade2+s.grade3)/3.0f;
}

bool hasPassed(Student s){
    return average(s)>=60.0f;
}

Student betterStudent(Student s1, Student s2){
    if (average(s1)>average(s2)){
        return s1;
    }
    return s2;
}

void displayStudent(Student s){
    cout<<"Name: "<< s.name<<endl;
    cout<<"Grades: "<<s.grade1<<", "<<s.grade2<<", "<<s.grade3<<endl;
    cout<<"Average: "<<average(s)<<endl;
    cout<<"Status: "<<(hasPassed(s)?"Passed":"Failed")<<endl;
}

int main(){
    Student Jose=createStudent("Jose Ferreira", 78.0,98.1,67.3);
    string inputStudent;
    float gr1,gr2,gr3;
    cout<<"Insert the name of the student and the grades."<<endl;
    getline(cin,inputStudent);
    cin>>gr1>>gr2>>gr3;
    Student userStudent=createStudent(inputStudent,gr1,gr2,gr3);
    displayStudent(Jose);
    displayStudent(userStudent);
}