#include<iostream>
#include<string>
using namespace std;
class Teacher{
    //attribues
    public:  // access modifiers
    string name;
    string dept;
    string subject;
    double salary;

    //methods /member functions
    void changeDept(string newDept){

        dept = newDept;}
};
int main(){
    cout << "Hello World";

    Teacher t1;
    t1.name = "Deepika";
    t1.subject="C++";
    t1.dept="Computer Science";
    t1.salary = 250000;
    cout << t1.name << endl;

    return 0;
}

//objects are entities in the real world
//class is like a blueprint of these entities or a group of objects
