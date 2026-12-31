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
Student fun() // here datatype is Student as it returning a object(variable) and its datatype is Student
{             // just from basic of syntax of function [datatype function_name(){}]
    Student karim(2, 5, 5.00);
    return karim; // It is working here like a static variable. Here it(karim) is called static object.
}
int main()
{
    Student obj = fun(); // for receiving returned object(karim) from Student function,
                         // needed a Student type variable.[Same as, for receiving int variable from function, need int type variable]
    cout << obj.roll << endl
         << obj.cls << endl
         << obj.gpa << endl;
    return 0;
}