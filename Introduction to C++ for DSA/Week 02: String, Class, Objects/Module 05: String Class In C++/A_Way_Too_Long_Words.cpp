#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {   
        string s;
        cin >> s;

        int len = s.size();
        if(len > 10){
            cout << s[0] << len-2 << s.back() << endl;
        }else{
            cout << s << endl;
        }
        
    }
    return 0;
}