#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "programming";

    // sort(&s[0], &s[s.size()], greater());
    // sort(s.begin(), s.end(), greater());
    sort(s.rbegin(), s.rend());
    cout << s << endl;
    return 0;
}