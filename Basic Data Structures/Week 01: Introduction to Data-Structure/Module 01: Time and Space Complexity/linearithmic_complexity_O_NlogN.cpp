#include<bits/stdc++.h>
using namespace std;
int main(){
    // Linearithmic Complexity = O(NlogN);
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) // O(N)
    {
        for (int j = 1; j <= n; j*=2) // O(logN)
        {
            cout << j << endl;
        }
    }

    // Total Oparation
    // O(N) + O(logN) = O(NlogN)
    
    return 0;
}