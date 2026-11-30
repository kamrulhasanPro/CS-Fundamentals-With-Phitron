#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin >> x;
    string s;
    // cin >> s;
    // cin.getline(s, 100); // char s[100]; it's work this time
    cin.ignore();// ignore one input like enter for string input with space
    getline(cin, s);
    cout << s;
    return 0;
}