#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int roll;
    int cls;
    double gpa;
    Student(int roll, int cls, double gpa)
    {
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};
int main()
{
    Student rahim(45, 5, 2.98);                // it is a static object
    Student *karim = new Student(10, 5, 4.56); // creating a dynamic object. Following the syntax of declaring dynamic variable.
                                               //  here *karim is a pointer and it stores the address of Student(10,5,4.56) dynamic object.
    cout << rahim.roll << endl
         << rahim.cls << endl
         << rahim.gpa << endl;
    cout << karim->roll << endl
         << karim->cls << endl
         << karim->gpa << endl; // As dynamic object returning a address in pointer[karim]
                                // karim->roll means dereferencing the pointer. It can be wrote by (*karim).gpa
    return 0;
}