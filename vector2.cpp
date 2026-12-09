#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec = {1, 23, 4, 5, 6};
    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;

    vector<int> vecsame(3, 10); // new vector initialized with size 3 and each element is filled with value = 10

    // if we want to initialize the value of vector 1 to vector 2
    vector<int> vecoriginal = {1, 2, 3, 4, 5, 6};
    vector<int> vec2(vecoriginal);


    /*
    erase and insert work with O(n) time complexity
    */

    vec.erase(vec.begin()); //isse first element erase hojaega
    vec.erase(vec.begin() + 2); //isse 0+2 =2nd element erase hojaega
   // vec.erase(start,end);  //isse start incl hai aur end incl nhi hai  //start aur end me index ki value dalni hogoi
    //erase and clear can change the size of the vector but cannot change the capaacity of the vector
    // vec.insert(pos, val)
    vec.clear(); //this will clear the vector size will be zero but capacity doesnot change
    vec.empty(); //returns 1 or 0 if the vector is empty returns 1 and vice-versa

    *(vec.begin()); // points to staring element
    *(vec.end()); //it doesnot print 6 it will print the value just after the 6 which could be any random garbage value

    
}