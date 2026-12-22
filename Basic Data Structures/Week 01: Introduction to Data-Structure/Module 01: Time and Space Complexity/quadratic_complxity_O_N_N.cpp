#include<bits/stdc++.h>
using namespace std;
int main(){
    // Quadratic Complexity = O(N*N);
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) // O(N)
    {
        for (int j = 1; j <= n; j++) // O(N)
        {

            cout << j << endl;
        }
    }

    // Total Oparation
    // O(N) + O(N) = O(N*N)
    
    return 0;
}