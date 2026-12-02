#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        int firstThreeSum = 0, lastThreeSum = 0;
        for (int i = 0; i < 6; i++)
        {
            int digit = s[i] - '0';
            // cout << digit;
            if(i < 3){
             firstThreeSum += digit;   
             continue;
            }

            lastThreeSum += digit;
        }

        firstThreeSum == lastThreeSum ? cout << "YES" : cout << "NO";
        cout << endl;
        
    }
    return 0;
}