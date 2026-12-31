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
Student *fun() //*fun() because the function is returning a pointer
{
    // Student karim(2, 5, 5.00); //this is static object. That's why the problem is seemed from line 28.
    // Student *p = &karim;
    // return p;
    Student *karim = new Student(2, 5, 5.00); // this is a dynamic object and it solves the problem seemed from line 28
                                              //*karim stores the address of object Student(2, 5, 5.00) from heap memory.
    return karim;                             // returns the memory address of object to *obj at main function
}
int main()
{
    // Student *obj = fun(); // by this  static method, here output of the code become garbage value
    //  as fun() function are automatically vanished from stack after returning.
    Student *obj = fun(); // receive and stores the address stored in *karim.
    cout << obj->roll << endl
         << obj->cls << endl
         << obj->gpa << endl;
    return 0;
}