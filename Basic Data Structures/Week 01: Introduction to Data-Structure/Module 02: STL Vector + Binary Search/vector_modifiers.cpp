#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v = {10, 20, 30, 40, 50, 60};
    // vector<int> v2(v); // one way copy
    // vector<int> v2 = v; // another assign 
    vector<int> v2;
    v2.assign(v.begin(), v.end()); // another assign

    v2.push_back(70);
    v2.push_back(80);
    v2.pop_back();

    // v2.insert(v2.begin() + 3, 90); // insert a value in target position
    v2.insert(v2.end()-2, 800); 
    int arr[4] = {100, 200, 300, 400};
    v2.insert(v2.end()-3, arr, arr+4); // add multiple value in target position
    
    v2.erase(v2.end()-7); // erase one value
    v2.erase(v2.begin()+6, v2.end()-2);
    
    v2.push_back(10);
    replace(v2.begin(), v2.end(), 10, 100);


    vector<int>:: iterator it = find(v2.begin(), v2.end(), 60);

    if(it == v2.end()){
        cout << "Not Found" << endl;
    }else{
        cout << "Found -> " << *it << endl;
    }
    // cout << *it << endl;


    for(int x : v2){
        cout << x << " ";
    }
 
    cout << endl;

    // access element 
    cout << v2[1] << endl;

    // first 
    cout << v2[0] << endl;
    // cout << v2.front() << endl;

    // last 
    // cout << v2[v2.size() -1] << endl;
    cout << v2.back() << endl;


    // itaration vector use
    for (auto i = v2.begin(); i < v2.end(); i++)
    {
        cout << *i << " ";
    }
    
    return 0;
}