#include<bits/stdc++.h>
using namespace std;
int main(){
    string s, x;
    getline(cin, s);
    cin >> x;

    stringstream ss(s);
    string word;
    
    int count = 0;
    while (ss >> word)
    {
        word == x ? count++ : false;
    }
    
    cout << count;
    return 0;
}