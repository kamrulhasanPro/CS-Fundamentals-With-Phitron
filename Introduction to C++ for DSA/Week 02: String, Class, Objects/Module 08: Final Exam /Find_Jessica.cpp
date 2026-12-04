#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    getline(cin, s);

    stringstream ss(s);
    string word;

    bool isItJessica = false;
    while (ss >> word)
    {
        if(word == "Jessica"){
            isItJessica = true;
            break;
        }    
    }
    
    isItJessica ? cout << "YES" : cout << "NO";
    return 0;
}