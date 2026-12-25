#include<bits/stdc++.h>
using namespace std;
int main(){
    int t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        bool isSorted = true;
        for (int i = 0; i < n-1; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                if(arr[i] > arr[j]){
                    isSorted = false;
                    break;
                }
            }
            if(isSorted == false){
                break;
            }
        }
        
        isSorted ? cout << "YES" << endl : cout << "NO" << endl;

    }
    
    return 0;
}