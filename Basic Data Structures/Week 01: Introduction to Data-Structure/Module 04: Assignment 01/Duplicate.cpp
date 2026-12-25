#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    bool isDuplicate = false;
    for (int i = 0, j = i + 1; i < n-1; i++, j++)
    {
        // cout << arr[i] << " " << arr[j] << endl;
        if(arr[i] == arr[j]){
            isDuplicate = true;
            break;
        }
        
        // for (int j = 0; j < n; j++)
        // {
        //     if(j != i && arr[j] == arr[i]){
        //         isDuplicate = true;
        //         break;
        //     }
        // }
    }
    
    isDuplicate ? cout << "YES" : cout << "NO"; 
    
    return 0;
}