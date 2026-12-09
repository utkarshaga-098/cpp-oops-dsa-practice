#include <iostream>
#include <string>
using namespace std;
class Teacher
{
private:
    double salary;
    // attribues
public: // access modifiers
    string name;
    string dept;
    string subject;

    Teacher()
    {
        dept = "Computer Science"; //this sets the department of all teachers to be computer science
    }
    // methods /member functions
    void changeDept(string newDept)
    {

        dept = newDept;
    }
    // setter-> to set the values of private data members
    void setSalary(int s)
    {
        salary = s;
    }
    // getter-> to get the values of private data members
    double getSalary()
    {
        return salary;
    }
}; // Encapsulation

class Account
{
private:
    double balance;

public:
    string accountID;
    string username;
};
int main()
{
    cout << "Hello World";

    Teacher t1;
    t1.name = "Deepika";
    t1.subject = "C++";
    
    t1.setSalary(34343);
    cout << t1.name << endl;

    return 0;
}

// objects are entities in the real world
// class is like a blueprint of these entities or a group of objects
