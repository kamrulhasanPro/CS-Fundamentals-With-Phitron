#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, q;
    cin >> n >> q;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    
    for (int i = 0; i < q; i++)
    {
        int x, y;
        cin >> x >> y;

        int sum = 0;
        for (int j = x-1; j < y; j++)
        {
            sum += arr[j];
        }
        
        cout << sum << endl;
    }
    
    return 0;
}