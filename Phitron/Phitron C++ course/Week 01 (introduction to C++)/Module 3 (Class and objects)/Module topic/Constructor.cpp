#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int roll;
    int cls;
    double gpa;
    Student(int r, int c, double g) // here a constructor is created.
    {
        roll = r; // storing r into roll(from class). r will receive from created object at main function.(21st line)
        cls = c;  // storing (roll, cls, gpa) from object rahim(45, 5, 2.98)
        gpa = g;  // initializing the data(gpa) by parameter(g). So,for first object 2.5 and for second 3.00 will store into r ultimately in roll.
    }
};
// Constructor is a special function. It has 3 characteristics.
// 1.It stays in class. 2.It has no return type. Another characteristics is, this function is called automatically when a object is declared.
// 3.Name of constructor should be exactly as same as class name.
int main()
{
    Student rahim(45, 5, 2.98), karim(2, 5, 3); // Syntax object() <- first bracket means constructor calling. Value are passing thorough parameter of constructor.
    // rahim.roll = 45; // here for every student data have to input like it.
    //  if there 100 students, then it have to be done 100 times.
    //  for solving this problem, constructor is needed.
    // rahim.cls = 5;
    // rahim.gpa = 2.98;
    // karim.roll = 5;  //this time the class have constructor, and we doesn't need to input value into object like it.
    // Now we can pass the value through constructor by object creating. Syntax is at 21st line.
    // karim.cls = 5;
    // karim.gpa = 4.00;
    cout << rahim.roll << endl
         << rahim.cls << endl
         << rahim.gpa << endl;
    cout << karim.roll << endl
         << karim.cls << endl
         << karim.gpa << endl;
    return 0;
}