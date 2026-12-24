#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;

    vector<int> freq(26);
    int len = s.size();
    for (int i = 0; i < len; i++)
    {
        freq[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        if(freq[i]){
            char c = 'a' + i;
            cout << c << " : " << freq[i] << endl;
        }
        
    }
    
    
    return 0;
}