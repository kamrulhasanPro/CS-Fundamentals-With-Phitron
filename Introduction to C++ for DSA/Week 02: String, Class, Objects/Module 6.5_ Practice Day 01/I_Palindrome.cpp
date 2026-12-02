#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;

    int sLen = s.size();
    for (int i = 0, j = sLen-1; i < j; i++, j--)
    {
        if(s[i] != s[j]){
            cout << "NO";
            return 0;
        }
    }
    
    cout << "YES";
    return 0;
}