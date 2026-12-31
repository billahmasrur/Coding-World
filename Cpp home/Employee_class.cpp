#include <iostream>
#include <string>
using namespace std;

class Employee
{
public:
    string name;    // Public member variable for name
    string address; // Public member variable for address

private:
    string contact; // Private member variable for contact

public:
    // Method to set the values of the attributes
    void set_data(string empName, string empAddress, string empContact)
    {
        name = empName;
        address = empAddress;
        contact = empContact;
    }

    // Method to display the employee's information
    void display_data()
    {
        cout << "Name: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "Contact: " << contact << endl;
    }
};

int main()
{
    // Create an object of the Employee class
    Employee emp1;

    // Set the values using the set_data method
    emp1.set_data("John Doe", "123 Main Street", "555-1234");

    // Display the values
    emp1.display_data();

    return 0;
}
