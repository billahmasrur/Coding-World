#include <bits/stdc++.h>
using namespace std;
class Student // First letter of name of class should be upper case. but it is not mandatory every time.
{
public:             // here access modifier is fixed. [Access modifier is three types. 1.Private 2.Protected 3.Public]
    char name[100]; // taking (100*1[character store 1 byte]) 100 byte in memory
    int roll;       // taking 4 byte
    double gpa;     // taking 8 byte. Whole Student class taking (100+4+8) or 112 byte or something else as Student contains a combined group of data.

}; // it means that the class is ended here.
int main()
{
    Student a;   // creating object a [Syntax : datatype(Student) variable(a);]. here a is a object/group of data containing name,roll and gpa.
    a.roll = 20; // object.data [storing data in the group/object(a)] or accessing the element in group/object a.

    a.gpa = 4.5; // for example: a.gpa means accessing gpa element of that class and storing it gpa element of object/group a.
    // a.name = "Sakib"; // this is wrong. because array should initialize at that line where it declared.
    char temp[100] = "Sakib"; // taking a temporary array named temp[100].
    strcpy(a.name, temp);     // copying temp array into name array. a.name means accessing the array element class Student by object a.
    cout << a.name << endl
         << a.roll << endl 
         << a.gpa << endl;
    return 0;
}