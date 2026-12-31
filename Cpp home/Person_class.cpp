#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
    string name;
    int age;

    // Constructor to initialize member variables
    Person(string personName, int personAge)
    {
        name = personName;
        age = personAge;
    }

    // Function to display the person's information
    void displayInfo()
    {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main()
{
    // Creating an object of the class and assigning values
    Person person1("Alice", 25);

    // Displaying the values
    person1.displayInfo();

    return 0;
}
