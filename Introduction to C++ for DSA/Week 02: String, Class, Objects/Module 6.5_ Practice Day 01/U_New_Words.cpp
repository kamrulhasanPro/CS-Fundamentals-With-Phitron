#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;

    int countE = 0, countG = 0, countY = 0, countP = 0, countT = 0;
    for(char c : s){
        if(c == 'e' || c == 'E'){
            countE++;
        }else if(c == 'g' || c == 'G'){
            countG++;
        }else if(c == 'y' || c == 'Y'){
            countY++;
        }else if(c == 'p' || c == 'P'){
            countP++;
        }else if(c == 't' || c == 'T'){
            countT++;
        }
    }

    // cout << countE << " " << countG << " " << countY << " " << countP << " " << countT;

    int timesCount = min({countE, countG, countY, countP, countT});
    cout << timesCount;
    return 0;
}