#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int countBallon = 0;
        bool freqAlphabet[26] = {false};
        for (int i = 0; i < n; i++)
        {
            countBallon++;

            int index = s[i] - 'A';
            if(!freqAlphabet[index]){
                countBallon++;
                freqAlphabet[index] = true;
            }
        }
        
        cout << countBallon << endl;
    }
    
    return 0;
}