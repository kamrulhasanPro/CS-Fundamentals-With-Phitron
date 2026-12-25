#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;

    int startSpace = 0;
    for (int i = n-2; i >= 1; i-=2)
    {
        // starting space 
        for (int j = 0; j < startSpace; j++)
        {
            cout << " ";
        }
        startSpace++;

        // backword slash
        cout << "\\";

        // middle space 
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        
        // slash
        cout << "/" << endl;
    }

    for (int i = 0; i < n/2; i++)
    {
        cout << " ";
    }
    
    cout << "X" << endl;
    
    startSpace = n/2;
    for (int i = 1; i < n; i+=2)
    {
        // starting space 
        for (int j = 1; j < startSpace; j++)
        {
            cout << " ";
        }
        startSpace--;

        // backword slash
        cout << "/";

        // middle space 
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        
        // slash
        cout << "\\" << endl;
    }

    return 0;
}