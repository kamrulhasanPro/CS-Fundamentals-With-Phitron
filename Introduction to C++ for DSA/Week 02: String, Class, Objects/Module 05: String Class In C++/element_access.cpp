#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;
    cout << s << endl;
    cout << s[0] << endl; //  index access
    cout << s.front() << endl; // first letter
    cout << s[s.size()-1] << endl; // last index
    cout << s.back() << endl; // last lettar
    cout << s.at(1); // index access
    return 0;
}