#include <iostream>
#include <vector>

using namespace std;
int main()
{
    vector<int> vec;

    cout << vec.size() << endl;

    vec.push_back(1);

    cout << vec.size() << endl;
    cout << vec.capacity() << endl;

    vec.push_back(5);
    vec.emplace_back(8); // similar to push_back inserts data at the back

    vec.pop_back();
    cout << vec[2] << " " << vec.at(2) << endl; // both are same
    // vector has two things size and capacity
    /*
    size: no of elements in it
    capacity: no of elements it can hold
    */
    cout << vec.front() << " " << vec.back(); // prints front and back element
    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

//All these push_back and pop_back works on O(1) time complexity