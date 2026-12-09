#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec = {1,2,3,4,5};

    vector<int>::iterator it;  //it is the name given to the iterator by me

    for(it = vec.begin(); it != vec.end(); it++){
        cout << *(it) << " ";
    }


    vector<int>::reverse_iterator itr;
    cout << endl;
    return 0;
}