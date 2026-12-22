#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v = {10, 20, 30, 40, 50};
    
    cout << v.size() << endl; // given dynamic size
    cout << v.max_size() << endl; // maximum size taken
    v.push_back(60);
    cout << v.capacity() << endl; // capacity
    // v.clear(); // clear the size
    // cout << v.size() << endl; // size
    cout << v.empty() << endl; // return true/false
    v.resize(10, 90); // resize vector
    
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    
    return 0;
}