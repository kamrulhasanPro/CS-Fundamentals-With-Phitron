#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--)
    {
        string s, x;
        cin >> s >> x;

        int sLen = s.size(), xLen = x.size();
        for (int i = 0; i < sLen; i++)
        {
            bool isHash = true;
            for (int j = 0; j < xLen; j++)
            {
                if(s[i+j] != x[j]){
                    isHash = false;
                }
            }

            if(isHash){
                cout << "#";
                i+=xLen - 1;
            }else{
                cout << s[i];
            }
            
        }
        
        cout << endl;
        // cout << s << " " << x << endl;
    }
    
    return 0;
}