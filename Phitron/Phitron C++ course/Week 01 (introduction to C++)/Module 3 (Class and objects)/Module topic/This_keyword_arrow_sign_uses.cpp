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
        // roll = roll;
        // cls = cls; // this prints garbage value.
        // for example : compiler is confused between l.h.s cls and r.h.s cls.
        // gpa = gpa;
        this->roll = roll; // this is a built in pointer and it points class.
                           //  this->roll means l.h.s roll from class and r.h.s roll from constructor.
                           // this points object [for example this points rahim object]
        this->cls = cls;   // this operation could be done in shortcut. check from 20th line
        this->gpa = gpa;
        // (*this).roll = roll; (*this).roll means going to the address stored in pointer *this and accessing roll.
        // (*this).cls = cls; //(*this) dereferencing the pointer
        // (*this).gpa = gpa; //this stores the memory addresses of object(for example : rahim)
    }
};
int main()
{
    Student rahim(45, 5, 2.98), karim(2, 5, 3);
    cout << rahim.roll << endl
         << rahim.cls << endl
         << rahim.gpa << endl;
    cout << karim.roll << endl
         << karim.cls << endl
         << karim.gpa << endl;
    return 0;
}