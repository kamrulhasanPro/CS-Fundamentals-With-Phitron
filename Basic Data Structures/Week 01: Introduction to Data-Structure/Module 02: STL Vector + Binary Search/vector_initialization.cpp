#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[4] = {1, 2, 3, 4};

    // vector<int> v; // type 1
    // vector<int> v(5); // type 2
    // vector<int> v(5, 2); // type 3 -> with default value
    // vector<int> v2(v); // type 4 -> deep copy another vector
    // vector<int> v(arr, arr+4); // type 5 -> copy the array
    vector<int> v = {3, 4, 5}; // type 6 
    // v[1] = 5;

    cout << v.size() << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    
    return 0;
}